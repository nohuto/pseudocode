/*
 * XREFs of MiValidatePagefilePageHash
 * Callers:
 *     MiReadPagefilePage
 *     MiWaitForInPageComplete
 * Callees:
 *     __security_check_cookie
 *     KiLowerIrqlProcessIrqlFlags
 *     MiArePagefileContentsCorrupted
 *     MiInPageGapPage
 *     MiLockPageInline
 *     MiObtainPagefileHashes
 */

__int64 __fastcall MiValidatePagefilePageHash(_QWORD *a1)
{
  _QWORD *v1; // rdx
  unsigned int v2; // esi
  __int64 v3; // r12
  __int64 *v4; // rdi
  signed __int64 v5; // r15
  unsigned __int64 v6; // r13
  __int64 v7; // r14
  __int64 v8; // rbx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  __int64 v14; // rax
  int v15; // eax
  unsigned int v16; // [rsp+20h] [rbp-158h]
  int v17; // [rsp+24h] [rbp-154h]
  unsigned int v18; // [rsp+28h] [rbp-150h]
  __int128 v20[16]; // [rsp+40h] [rbp-138h] BYREF

  v1 = a1 + 34;
  v16 = 0;
  if ( a1[32] )
  {
    v1 = (_QWORD *)a1[32];
  }
  v2 = 0;
  v3 = 0LL;
  v18 = 0;
  v4 = v1 + 6;
  v5 = (a1[11] + 4095LL + (unsigned __int64)((*((_DWORD *)v1 + 8) + *((_DWORD *)v1 + 11)) & 0xFFF)) >> 12;
  v6 = (unsigned __int64)&v1[v5 + 6];
  if ( (unsigned __int64)(v1 + 6) >= v6 )
  {
    return 0LL;
  }
  do
  {
    v7 = *v4;
    v8 = 48 * *v4 - 0x220000000000LL;
    if ( v8 != qword_140E375B0 && !MiInPageGapPage(48 * *v4 - 0x220000000000LL) )
    {
      v9 = (unsigned __int8)MiLockPageInline(v8);
      if ( (*(_QWORD *)(v8 + 24) & 0x4000000000000000LL) == 0 )
      {
        if ( (v10 = *(_QWORD *)(v8 + 16), v11 = (v10 >> 5) & 0x1F, (dword_140FC6200 & 1) != 0)
          || (_DWORD)v11 == 31
          || ((unsigned int)v11 >> 3 != 3 || ((v10 >> 5) & 7) == 0) && (unsigned int)v11 >> 3 != 1 )
        {
          if ( (v10 & 4) != 0 )
          {
            if ( qword_140E2DE00 && (v10 & 0x10) == 0 )
            {
              v10 &= ~qword_140E2DE00;
            }
            v12 = HIDWORD(v10);
            if ( !v3 )
            {
              v3 = *(_QWORD *)(*((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v8 + 40) >> 43) & 0x3FFLL))
                             + 8LL * ((unsigned __int8)HIBYTE(*(_WORD *)(v8 + 16)) >> 4)
                             + 18528);
            }
            if ( v2 >= v18 )
            {
              v14 = (v5 * 8) >> 3;
              if ( (unsigned int)((v5 * 8) >> 3) > 0x10 )
              {
                LODWORD(v14) = 16;
              }
              v18 = v14;
              MiObtainPagefileHashes(v3, v12, v14, (__int64)v20);
              v2 = 0;
            }
            if ( (unsigned int)MiArePagefileContentsCorrupted(v7, &v20[v2], 1) )
            {
              v15 = v16;
              if ( v8 == a1[31] )
              {
                v15 = -1073741761;
              }
              v16 = v15;
              v17 = *(_DWORD *)(v8 + 32);
              HIBYTE(v17) |= 0x10u;
              *(_DWORD *)(v8 + 32) = v17;
            }
          }
        }
      }
      if ( (_BYTE)v9 != 17 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( (unsigned __int8)v9 < 2u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v9);
          }
          __writecr8(v9);
        }
      }
    }
    ++v2;
    ++v4;
    --v5;
  }
  while ( (unsigned __int64)v4 < v6 );
  return v16;
}

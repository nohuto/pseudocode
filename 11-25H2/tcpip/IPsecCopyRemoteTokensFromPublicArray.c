/*
 * XREFs of IPsecCopyRemoteTokensFromPublicArray @ 0x14026737C
 * Callers:
 *     IPsecCopyIPsecIdPublicToInternal @ 0x140267110 (IPsecCopyIPsecIdPublicToInternal.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecCopyRemoteTokensFromPublicArray(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  unsigned int v3; // ebx
  __int64 v6; // rdi
  unsigned int v7; // esi
  __int64 v8; // rdx
  _DWORD *v9; // r8
  bool v10; // zf
  __int64 v11; // rcx
  __int64 *v12; // r15
  __int64 v13; // rax
  unsigned int v14; // ecx
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rcx

  v2 = *(_DWORD *)(a1 + 16);
  v3 = 0;
  v6 = 0LL;
  v7 = 0;
  if ( v2 )
  {
    v8 = v2;
    v9 = (_DWORD *)(*(_QWORD *)(a1 + 24) + 4LL);
    do
    {
      v10 = *v9 == 1;
      v11 = v7 + 1;
      v9 += 6;
      if ( !v10 )
        v11 = v7;
      v7 = v11;
      --v8;
    }
    while ( v8 );
    if ( (_DWORD)v11 )
    {
      v12 = (__int64 *)(a2 + 16);
      v13 = WfpPoolAllocNonPaged(24 * v11, 0x6B6F7449u, (__int64 *)(a2 + 16));
      v6 = v13;
      if ( v13 )
      {
        WfpReportErrorIPSec(v13, "IPsecCopyRemoteTokensFromPublicArray", 4600LL);
      }
      else
      {
        *(_DWORD *)(a2 + 8) = v7;
        v14 = 0;
        v15 = 0LL;
        while ( 1 )
        {
          if ( v14 >= *(_DWORD *)(a1 + 16) )
            goto LABEL_14;
          v16 = *(_QWORD *)(a1 + 24);
          if ( *(_DWORD *)(v16 + 24LL * v14 + 4) == 1 && !*(_DWORD *)(v16 + 24LL * v14 + 8) )
            break;
          ++v14;
        }
        v17 = *v12;
        v15 = 1LL;
        *(_OWORD *)v17 = *(_OWORD *)(v16 + 24LL * v14);
        *(_QWORD *)(v17 + 16) = *(_QWORD *)(v16 + 24LL * v14 + 16);
LABEL_14:
        while ( v3 < *(_DWORD *)(a1 + 16) )
        {
          v18 = *(_QWORD *)(a1 + 24);
          if ( *(_DWORD *)(v18 + 24LL * v3 + 4) == 1 && *(_DWORD *)(v18 + 24LL * v3 + 8) == 1 )
          {
            v19 = *v12;
            v20 = 3 * v15;
            *(_OWORD *)(v19 + 8 * v20) = *(_OWORD *)(v18 + 24LL * v3);
            *(_QWORD *)(v19 + 8 * v20 + 16) = *(_QWORD *)(v18 + 24LL * v3 + 16);
            return v6;
          }
          ++v3;
        }
      }
    }
  }
  return v6;
}

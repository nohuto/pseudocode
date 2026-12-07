/*
 * XREFs of ?bOffset@RGNOBJ@@QEAAHPEBU_POINTL@@@Z
 * Callers:
 *     ?vOffset@EPATHOBJ@@QEAAXAEBVEPOINTL@@@Z
 *     EngUpdateDeviceSurface
 * Callees:
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     _guard_dispatch_icall
 *     EngSetLastError
 */

__int64 __fastcall RGNOBJ::bOffset(int **this, const struct _POINTL *a2)
{
  _QWORD *v2; // rdi
  unsigned __int64 *v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rdi
  unsigned int v8; // esi
  int *v10; // r10
  __int64 x; // rbx
  __int64 y; // rbp
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r15
  __int64 v16; // rdx
  int v17; // esi
  __int64 v18; // rcx
  unsigned int *v19; // rax
  unsigned int *i; // rdx
  __int64 v21; // [rsp+40h] [rbp-48h]
  __int128 v22; // [rsp+50h] [rbp-38h]

  v2 = qword_1402AEA78;
  if ( qword_1402AEA78 )
  {
    v5 = qword_1402AEA78 + 1;
    v6 = (__int64)(*this + 6);
    if ( !*this )
    {
      v6 = 0LL;
    }
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v2 + 1, 2u);
    v7 = *v2;
    v8 = (*(__int64 (__fastcall **)(__int64, const struct _POINTL *))(v7 + 136))(v6, a2);
    if ( !(*(unsigned int (__fastcall **)(__int64))(v7 + 216))(v6) )
    {
      LODWORD(v21) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, v6, 0LL, 0LL, 0LL, 0LL, v21);
    }
    ExReleasePushLockSharedEx(v5, 2u);
    KeLeaveCriticalRegion();
    return v8;
  }
  else
  {
    v10 = *this;
    x = a2->x;
    y = a2->y;
    if ( (*this)[12] == 1 )
    {
      return 1LL;
    }
    v13 = v10[13];
    v14 = v10[15];
    v15 = v10[14];
    v16 = v10[16];
    if ( (int)v13 >= (int)v14 || (int)v15 >= (int)v16 )
    {
      return 1LL;
    }
    else if ( (unsigned __int64)(x + v13 + 0x80000000LL) > 0xFFFFFFFF
           || (unsigned __int64)(v16 + y + 0x80000000LL) > 0xFFFFFFFF
           || (unsigned __int64)(x + v14 + 0x80000000LL) > 0xFFFFFFFF
           || (unsigned __int64)(v15 + y + 0x80000000LL) > 0xFFFFFFFF
           || (((_DWORD)x + (_DWORD)v13) & 0xF8000000) != 0 && (((_DWORD)x + (_DWORD)v13) & 0xF8000000) != -134217728
           || (((((_DWORD)v16 + (_DWORD)y) & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
           || (((((_DWORD)x + (_DWORD)v14) & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
           || (((((_DWORD)v15 + (_DWORD)y) & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0 )
    {
      EngSetLastError(0x216u);
      return 0LL;
    }
    else
    {
      LODWORD(v22) = x + v13;
      DWORD1(v22) = v15 + y;
      DWORD2(v22) = x + v14;
      HIDWORD(v22) = v16 + y;
      *(_OWORD *)(v10 + 13) = v22;
      v17 = (*this)[12];
      for ( i = (unsigned int *)*((_QWORD *)*this + 3); v17; i += *i + 4 )
      {
        i[1] += y;
        --v17;
        i[2] += y;
        v18 = *i;
        if ( (_DWORD)v18 )
        {
          v19 = &i[v18 + 3];
          do
          {
            *--v19 += x;
            LODWORD(v18) = v18 - 1;
          }
          while ( (_DWORD)v18 );
        }
      }
      i[-*(i - 1) - 2] = 0x7FFFFFFF;
      *(_DWORD *)(*((_QWORD *)*this + 3) + 4LL) = 0x80000000;
      return 1LL;
    }
  }
}

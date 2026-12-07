/*
 * XREFs of RaidAdapterScatterGatherExecute
 * Callers:
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidpAdapterContinueDataBufferScatterGather
 *     RaUnitStartIo
 *     RaUnitStartResetIo
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall RaidAdapterScatterGatherExecute(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v5; // edi
  int v6; // ebp
  unsigned int v7; // r15d
  int v8; // ecx
  bool v9; // di
  __int64 *v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 (__fastcall *v13)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, __int64 (__fastcall *)(), __int64, bool, __int64, int); // rax
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 (__fastcall *v17)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, __int64 (__fastcall *)(), __int64, int); // rax
  int v18; // [rsp+38h] [rbp-40h]

  v2 = *(_QWORD *)(a2 + 168);
  if ( *(_BYTE *)(v2 + 2) == 40 )
  {
    v5 = *(_DWORD *)(v2 + 24);
    v7 = *(_DWORD *)(v2 + 60);
    v6 = *(_DWORD *)(v2 + 20);
  }
  else
  {
    v5 = *(_DWORD *)(v2 + 12);
    v6 = *(unsigned __int8 *)(v2 + 2);
    v7 = *(_DWORD *)(v2 + 16);
  }
  v8 = v5 & 0x40;
  v9 = (v5 & 0x80) != 0;
  if ( (*(_DWORD *)(a1 + 604) & 8) == 0 && (*(_BYTE *)(a1 + 108) & 4) == 0 )
  {
    KeFlushIoBuffers(*(PMDL *)(a2 + 104), v8 != 0, 1u);
  }
  if ( v6 == 23 && *(_DWORD *)(*(_QWORD *)(a2 + 104) + 40LL) > v7 )
  {
    v7 = *(_DWORD *)(*(_QWORD *)(a2 + 104) + 40LL);
  }
  v10 = (__int64 *)(a1 + 880);
  if ( a1 != -880 )
  {
    v11 = *v10;
    if ( *v10 )
    {
      v12 = *(_QWORD *)(v11 + 8);
      if ( v12 )
      {
        v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, __int64 (__fastcall *)(), __int64, bool, __int64, int))(v12 + 112);
        if ( v13 )
        {
          result = v13(
                     v11,
                     *(_QWORD *)(a1 + 8),
                     *(_QWORD *)(a2 + 104),
                     *(_QWORD *)(a2 + 184),
                     v7,
                     RaidpAdapterContinueScatterGather,
                     a2,
                     v9,
                     a2 + 232,
                     424);
          if ( (_DWORD)result != -1073741789 )
          {
            return result;
          }
          v15 = *v10;
          if ( *v10 )
          {
            v16 = *(_QWORD *)(v15 + 8);
            if ( v16 )
            {
              v17 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, unsigned int, __int64 (__fastcall *)(), __int64, int))(v16 + 88);
              if ( v17 )
              {
                LOBYTE(v18) = v9;
                return v17(
                         v15,
                         *(_QWORD *)(a1 + 8),
                         *(_QWORD *)(a2 + 104),
                         *(_QWORD *)(a2 + 184),
                         v7,
                         RaidpAdapterContinueScatterGather,
                         a2,
                         v18);
              }
            }
          }
        }
      }
    }
  }
  return 3221225485LL;
}

/*
 * XREFs of ?AddMode@DMMVIDPNTARGETMODESET@@QEAAJV?$auto_ptr@VDMMVIDPNTARGETMODE@@@@@Z
 * Callers:
 *     ?AddModeImpl@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTARGETMODESET__@@QEAU_D3DKMDT_VIDPN_TARGET_MODE@@W4_DXGK_VIDPN_INTERFACE_VERSION@@@Z
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNTARGETMODE@@@@QEAA@XZ
 *     ?Add@?$Set@VDMMVIDPNTARGETMODE@@@@QEAAEQEAVDMMVIDPNTARGETMODE@@@Z
 */

__int64 __fastcall DMMVIDPNTARGETMODESET::AddMode(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdi
  int v11; // r9d
  int v12; // r8d
  __int64 v13; // rax

  if ( !*a2 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 268;
  }
  v4 = *a2;
  v5 = *(_QWORD *)(a1 + 48);
  if ( v5 != a1 + 48 )
  {
    v6 = v5 - 8;
    if ( v6 )
    {
      while ( *(_DWORD *)(v6 + 24) != *(_DWORD *)(v4 + 24) )
      {
        v7 = *(_QWORD *)(v6 + 8);
        v6 = v7 - 8;
        if ( v7 == a1 + 48 )
        {
          v6 = 0LL;
        }
        if ( !v6 )
        {
          goto LABEL_9;
        }
      }
      if ( *(_DWORD *)(v6 + 76) != *(_DWORD *)(v4 + 76)
        || *(_DWORD *)(v6 + 80) != *(_DWORD *)(v4 + 80)
        || *(_DWORD *)(v6 + 84) != *(_DWORD *)(v4 + 84)
        || *(_DWORD *)(v6 + 88) != *(_DWORD *)(v4 + 88)
        || *(_DWORD *)(v6 + 92) != *(_DWORD *)(v4 + 92)
        || *(_DWORD *)(v6 + 96) != *(_DWORD *)(v4 + 96)
        || *(_DWORD *)(v6 + 100) != *(_DWORD *)(v4 + 100)
        || *(_DWORD *)(v6 + 104) != *(_DWORD *)(v4 + 104)
        || *(_QWORD *)(v6 + 112) != *(_QWORD *)(v4 + 112)
        || (v11 = *(_DWORD *)(v4 + 120), (((unsigned __int8)v11 ^ *(_BYTE *)(v6 + 120)) & 7) != 0)
        || (((unsigned __int16)v11 ^ (unsigned __int16)*(_DWORD *)(v6 + 120)) & 0x1F8) != 0
        || (v12 = *(_DWORD *)(v6 + 128),
            v8 = *(unsigned int *)(v4 + 128),
            (((unsigned __int8)v8 ^ (unsigned __int8)v12) & 3) != 0)
        || (((unsigned __int8)v8 ^ (unsigned __int8)v12) & 0xFC) != 0
        || (((unsigned __int16)v8 ^ (unsigned __int16)v12) & 0x3F00) != 0
        || (((unsigned int)v8 ^ v12) & 0xFC000) != 0
        || (((unsigned int)v8 ^ v12) & 0x3F00000) != 0
        || (((unsigned int)v8 ^ v12) & 0xFC000000) != 0 )
      {
        WdLogSingleEntry3(2LL, *(unsigned int *)(v4 + 24), *a2, a1);
        WdLogGlobalForLineNumber = 305;
        auto_ptr<DMMVIDPNTARGETMODE>::~auto_ptr<DMMVIDPNTARGETMODE>((__int64 (__fastcall ****)(_QWORD, __int64))a2);
        return 3223192356LL;
      }
      goto LABEL_33;
    }
  }
LABEL_9:
  if ( !Set<DMMVIDPNTARGETMODE>::Add(a1 + 24, v4) )
  {
LABEL_33:
    v13 = WdLogNewEntry5_WdTrace(v8, v4);
    *(_QWORD *)(v13 + 24) = *a2;
    *(_QWORD *)(v13 + 32) = a1;
    WdLogGlobalForLineNumber = 296;
    auto_ptr<DMMVIDPNTARGETMODE>::~auto_ptr<DMMVIDPNTARGETMODE>((__int64 (__fastcall ****)(_QWORD, __int64))a2);
    return 3223192340LL;
  }
  v9 = *a2;
  if ( a1 )
  {
    if ( *(_QWORD *)(*a2 + 40) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 86;
    }
    *(_QWORD *)(v9 + 40) = a1;
  }
  else
  {
    WdLogSingleEntry2(2LL, v9 + 32, *(_QWORD *)(*a2 + 40));
    WdLogGlobalForLineNumber = 79;
  }
  *a2 = 0LL;
  auto_ptr<DMMVIDPNTARGETMODE>::~auto_ptr<DMMVIDPNTARGETMODE>((__int64 (__fastcall ****)(_QWORD, __int64))a2);
  return 0LL;
}

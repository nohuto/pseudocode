/*
 * XREFs of ACPIBuildProcessDevicePhasePrs
 * Callers:
 *     <none>
 * Callees:
 *     ACPIBuildCompleteGeneric
 *     FreeDataBuffs
 *     PnpBiosSetFlagsForNotableInterrupts
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIBuildProcessDevicePhasePrs(__int64 a1, __int64 a2, void *a3)
{
  bool v3; // zf
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  char v7; // r8
  const char *v8; // rax
  const char *v9; // rcx
  __int64 v10; // rdx

  v3 = *(_QWORD *)(a1 + 56) == 0LL;
  v5 = *(_QWORD **)(a1 + 40);
  *(_DWORD *)(a1 + 32) = 16;
  if ( !v3 && *(int *)(a1 + 48) >= 0 )
  {
    if ( *(_WORD *)(a1 + 82) == 3 )
    {
      PnpBiosSetFlagsForNotableInterrupts((__int64)v5, *(char **)(a1 + 112), *(_DWORD *)(a1 + 104));
      v6 = a1 + 80;
    }
    else
    {
      v6 = a1 + 80;
    }
    dword_140089668 = 0;
    pszDest = 0;
    FreeDataBuffs(v6, 1LL, a3);
  }
  v7 = 0;
  v8 = byte_1400753D8;
  v9 = byte_1400753D8;
  if ( v5 )
  {
    v10 = v5[1];
    v7 = (char)v5;
    if ( (v10 & 0x200000000000LL) != 0 )
    {
      v8 = (const char *)v5[76];
      if ( (v10 & 0x400000000000LL) != 0 )
      {
        v9 = (const char *)v5[77];
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Lqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x24u,
      (LPGUID)&WPP_a066bce47e7f3a3d1099cda73e5d7dd3_Traceguids,
      0,
      v7,
      v8,
      v9);
  }
  ACPIBuildCompleteGeneric(0LL, 0, 0LL, a1);
  return 0LL;
}

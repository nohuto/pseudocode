/*
 * XREFs of ?DisplayRequestActivityWNFCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_sl
 */

__int64 __fastcall DisplayRequestActivityWNFCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        PWNF_TYPE_ID TypeId,
        _DWORD *CallbackContext,
        _BYTE *Buffer,
        ULONG Length)
{
  bool v7; // bl
  const char *v8; // r9

  v7 = Length && *Buffer;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v8 = "Active";
    if ( !v7 )
    {
      v8 = "Inactive";
    }
    WPP_SF_sl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xE3u,
      (__int64)&WPP_c0b5f1dd5d67302ba1cf040cf571bbbc_Traceguids,
      v8,
      ChangeStamp);
  }
  CallbackContext[148] = v7;
  return 0LL;
}

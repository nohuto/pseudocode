/*
 * XREFs of ?SpatialApplicationInfoUpdateCallback@CExclusiveModeListener@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callers:
 *     wistd::__function::__func__lambda_9fc267f27b766c721346ddc97f848132__void___cdecl(unsigned_char_const___unsigned___int64)_::operator()
 * Callees:
 *     ?OnExclusiveModeChange@CExclusiveModeListener@@AEAAXPEBUApplicationSpatialInformationWnf@@@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

__int64 __fastcall CExclusiveModeListener::SpatialApplicationInfoUpdateCallback(
        WNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        GUID *TypeId,
        _RTL_CRITICAL_SECTION *CallbackContext,
        const struct ApplicationSpatialInformationWnf *Buffer,
        ULONG Length)
{
  char v7; // si
  _DWORD *SpinCount; // rcx
  char v11; // [rsp+30h] [rbp-39h] BYREF
  ULONG v12; // [rsp+34h] [rbp-35h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+40h] [rbp-29h] BYREF
  ULONG *v14; // [rsp+60h] [rbp-9h]
  int v15; // [rsp+68h] [rbp-1h]
  int v16; // [rsp+6Ch] [rbp+3h]
  GUID *v17; // [rsp+70h] [rbp+7h]
  int v18; // [rsp+78h] [rbp+Fh]
  int v19; // [rsp+7Ch] [rbp+13h]
  char *v20; // [rsp+80h] [rbp+17h]
  int v21; // [rsp+88h] [rbp+1Fh]
  int v22; // [rsp+8Ch] [rbp+23h]

  v7 = 0;
  if ( Length >= 0x90 && Length >= (unsigned __int64)(unsigned int)(*(_DWORD *)Buffer * *((_DWORD *)Buffer + 18)) + 144 )
  {
    v7 = 1;
    CExclusiveModeListener::OnExclusiveModeChange(CallbackContext, Buffer);
  }
  SpinCount = (_DWORD *)CallbackContext[8].SpinCount;
  if ( *SpinCount > 5u )
  {
    v11 = v7;
    v12 = Length;
    if ( !TypeId )
    {
      TypeId = &GUID_00000000_0000_0000_0000_000000000000;
    }
    v21 = 1;
    v22 = 0;
    v19 = 0;
    v16 = 0;
    v20 = &v11;
    v17 = TypeId;
    v14 = &v12;
    v18 = 16;
    v15 = 4;
    tlgWriteTransfer_EtwEventWriteTransfer((__int64)SpinCount, byte_1801ACB99, 0LL, 0LL, 5u, &v13);
  }
  return 0LL;
}

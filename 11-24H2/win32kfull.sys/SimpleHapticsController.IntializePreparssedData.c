/*
 * XREFs of ?IntializePreparssedData@SimpleHapticsController@@IEAAJXZ
 * Callers:
 *     ?Initialize@SimpleHapticsController@@QEAAJPEAU_UNICODE_STRING@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?SendDeviceIOControl@SimpleHapticsController@@QEAAJKPEAXK0KPEAK@Z
 *     __security_check_cookie
 */

__int64 __fastcall SimpleHapticsController::IntializePreparssedData(SimpleHapticsController *this)
{
  int v2; // eax
  __int64 v3; // r8
  __int64 v4; // r9
  unsigned int v5; // ebx
  void *v6; // rax
  int v8; // [rsp+40h] [rbp-30h] BYREF
  const size_t *v9; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v10[2]; // [rsp+50h] [rbp-20h] BYREF
  int v11; // [rsp+58h] [rbp-18h]

  *(_QWORD *)v10 = 0LL;
  v11 = 0;
  v2 = SimpleHapticsController::SendDeviceIOControl(this, 0xB01A8u, 0LL, 0LL, v10, 0xCu, 0LL);
  v5 = v2;
  if ( v2 >= 0 )
  {
    v6 = (void *)Win32AllocPoolNonPagedZInit(v10[0], 1147695957LL);
    *((_QWORD *)this + 2) = v6;
    if ( v6 )
    {
      v2 = SimpleHapticsController::SendDeviceIOControl(this, 0xB0193u, 0LL, 0LL, v6, v10[0], 0LL);
      v5 = v2;
      if ( v2 < 0 && (unsigned int)dword_1403BED08 > 2 )
      {
        goto LABEL_8;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else if ( (unsigned int)dword_1403BED08 > 2 )
  {
LABEL_8:
    v8 = v2;
    v9 = (const size_t *)"Function failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BED08,
      byte_14038CF00,
      v3,
      v4,
      &v9,
      (__int64)&v8);
  }
  return v5;
}

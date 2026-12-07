/*
 * XREFs of ?ReEnableDesktopRecalc@RAPID_HPD_MANAGER_2@@AEAAJXZ
 * Callers:
 *     ?OnReEnableTimerFired@RAPID_HPD_MANAGER_2@@CAXPEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$07@@U2@U2@U3@U2@U2@U2@U2@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$07@@445444454@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CalcMilliSecondsFrom@RAPID_HPD_MANAGER_2@@AEAAI_J@Z
 *     ?DxgkEnableRecalcAsync@@YAJPEAU_DXGK_DESKTOP_RECALC_ENABLE@@@Z
 *     ?GetCurrentInterruptTime@RAPID_HPD_MANAGER_2@@AEAA?AT_LARGE_INTEGER@@XZ
 */

__int64 __fastcall RAPID_HPD_MANAGER_2::ReEnableDesktopRecalc(RAPID_HPD_MANAGER_2 *this)
{
  RAPID_HPD_MANAGER_2 *v2; // rcx
  struct _DXGK_DESKTOP_RECALC_ENABLE *v3; // rbx
  RAPID_HPD_MANAGER_2 *v4; // rcx
  RAPID_HPD_MANAGER_2 *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // rcx
  _DWORD *v10; // [rsp+90h] [rbp-19h] BYREF
  int v11; // [rsp+98h] [rbp-11h] BYREF
  int v12; // [rsp+9Ch] [rbp-Dh] BYREF
  int v13; // [rsp+A0h] [rbp-9h] BYREF
  int v14; // [rsp+A4h] [rbp-5h] BYREF
  ULONG64 v15; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+C0h] [rbp+17h] BYREF
  __int64 v19[7]; // [rsp+C8h] [rbp+1Fh] BYREF
  BOOL v20; // [rsp+118h] [rbp+6Fh] BYREF
  int v21; // [rsp+120h] [rbp+77h] BYREF
  int v22; // [rsp+128h] [rbp+7Fh] BYREF

  v3 = (struct _DXGK_DESKTOP_RECALC_ENABLE *)operator new(0x60uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v10 = (_DWORD *)((char *)this + 72);
  if ( v3 )
  {
    *((_DWORD *)v3 + 12) = *((_DWORD *)this + 14);
    v4 = (RAPID_HPD_MANAGER_2 *)*((unsigned int *)this + 18);
    *((_DWORD *)v3 + 13) = (_DWORD)v4;
    *((_DWORD *)v3 + 14) = *((_DWORD *)this + 19);
    *((_DWORD *)v3 + 15) = *((_DWORD *)this + 20);
    *((_DWORD *)v3 + 16) = RAPID_HPD_MANAGER_2::CalcMilliSecondsFrom(v4, *((_QWORD *)this + 8));
    *((_DWORD *)v3 + 17) = RAPID_HPD_MANAGER_2::CalcMilliSecondsFrom(v5, *((_QWORD *)this + 6));
  }
  else
  {
    v10 = (_DWORD *)((char *)this + 72);
  }
  RAPID_HPD_MANAGER_2::GetCurrentInterruptTime(v2, &v15);
  if ( (unsigned int)dword_140169600 > 5 )
  {
    v20 = *((_DWORD *)this + 66) != 0;
    v16 = *((_QWORD *)this + 13);
    v6 = *((_QWORD *)this + 6);
    v21 = *((_DWORD *)this + 24);
    v22 = *((_DWORD *)this + 20);
    v11 = *((_DWORD *)this + 19);
    v17 = v6;
    v7 = *((_QWORD *)this + 8);
    v12 = ((int)v15 - (int)v6) / 10000;
    v8 = v15 - v7;
    v13 = *((_DWORD *)this + 14);
    v18 = v7;
    v14 = ((int)v15 - (int)v7) / 10000;
    LODWORD(v15) = *v10;
    LODWORD(v10) = *((_DWORD *)this + 10);
    v19[0] = (__int64)this + 24;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v8,
      byte_140146B3B,
      v7,
      v6,
      v19,
      (__int64)&v10,
      (__int64)&v15,
      (__int64)&v18,
      (__int64)&v14,
      (__int64)&v13,
      (__int64)&v17,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&v22,
      (__int64)&v21,
      (__int64)&v16,
      (__int64)&v20);
  }
  return DxgkEnableRecalcAsync(v3);
}

/*
 * XREFs of ?IsModeChangeToSecondScreenOnlyOrRevert@CDisplayModeChangeHelper@@CA?AW4DisplayModeChangeResult@@PEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 * Callers:
 *     ?HasChanged@CDisplayModeChangeHelper@@SA?AW4DisplayModeChangeResult@@PEAVCDWMDisplaySet@@0AEAV?$vector@PEBVCDWMDisplay@@V?$allocator@PEBVCDWMDisplay@@@std@@@std@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@345@Z
 *     ??1?$com_ptr_t@$$CBVCDWMDisplay@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetPrimaryDisplay@CDWMDisplaySet@@QEBAJPEAPEBVCDWMDisplay@@@Z
 *     ?IsSamePhysicalDisplay@CDWMDisplay@@QEBA_NPEBV1@@Z
 *     ?Release@CDWMDisplay@@QEBAKXZ
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDisplayModeChangeHelper::IsModeChangeToSecondScreenOnlyOrRevert(
        CDWMDisplaySet *a1,
        CDWMDisplaySet *a2,
        _QWORD *a3)
{
  struct CDWMDisplay *v4; // rbx
  CDWMDisplay *v5; // rdi
  __int64 v6; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r10
  void *v12; // r11
  CDWMDisplay *v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h] BYREF
  void *v15; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF
  void *v17; // [rsp+70h] [rbp-10h] BYREF
  int v18; // [rsp+A8h] [rbp+28h] BYREF
  int v19; // [rsp+B0h] [rbp+30h] BYREF
  struct CDWMDisplay *v20; // [rsp+B8h] [rbp+38h] BYREF

  if ( *a3 != a3[1] )
  {
    a3[1] = *a3;
  }
  if ( *((_DWORD *)a2 + 16) != 1 )
  {
    return 0LL;
  }
  v20 = 0LL;
  v13 = 0LL;
  if ( (int)CDWMDisplaySet::GetPrimaryDisplay(a1, &v13) < 0
    || (v20 = 0LL, (int)CDWMDisplaySet::GetPrimaryDisplay(a2, &v20) < 0)
    || (v4 = v20, !*((_BYTE *)v20 + 288)) )
  {
    wil::com_ptr_t<CDWMDisplay const,wil::err_returncode_policy>::~com_ptr_t<CDWMDisplay const,wil::err_returncode_policy>(&v20);
    wil::com_ptr_t<CDWMDisplay const,wil::err_returncode_policy>::~com_ptr_t<CDWMDisplay const,wil::err_returncode_policy>(&v13);
    return 0LL;
  }
  v5 = v13;
  if ( CDWMDisplay::IsSamePhysicalDisplay(v13, v20) )
  {
    CDWMDisplay::Release(v4);
    if ( v5 )
    {
      CDWMDisplay::Release(v5);
    }
    return 0LL;
  }
  if ( (unsigned int)dword_18012F130 > 5 && tlgKeywordOn((__int64)&dword_18012F130, 2LL, v6, *((_QWORD *)v5 + 21)) )
  {
    v14 = v11;
    v18 = *((_DWORD *)v4 + 47);
    v15 = (char *)v4 + 96;
    v16 = v10;
    v19 = *((_DWORD *)v5 + 47);
    v17 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v8,
      byte_180119C0D,
      v9,
      v10,
      &v17,
      (__int64)&v19,
      (__int64)&v16,
      &v15,
      (__int64)&v18,
      (__int64)&v14);
  }
  wil::com_ptr_t<CDWMDisplay const,wil::err_returncode_policy>::~com_ptr_t<CDWMDisplay const,wil::err_returncode_policy>(&v20);
  wil::com_ptr_t<CDWMDisplay const,wil::err_returncode_policy>::~com_ptr_t<CDWMDisplay const,wil::err_returncode_policy>(&v13);
  return 10LL;
}

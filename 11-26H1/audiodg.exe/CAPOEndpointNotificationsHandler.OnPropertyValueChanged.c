/*
 * XREFs of ?OnPropertyValueChanged@CAPOEndpointNotificationsHandler@@QEAAJU_tagpropertykey@@@Z
 * Callers:
 *     ?OnPropertyValueChanged@CAPOProcessingHost@@UEAAJPEBGU_tagpropertykey@@@Z
 * Callees:
 *     ??$query_to@UIPropertyStore@@@?$com_ptr_t@UIPropertyStore@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIPropertyStore@@@Z
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetPropertyStore@CAPOEndpointNotificationsHandler@@AEAAJU_tagpropertykey@@PEAPEAUIPropertyStore@@@Z
 *     ?QueueNotification@CAPOProcessingHostObject@@QEAAXAEAV?$shared_ptr@UAPO_NOTIFICATION@@@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memset_0
 *     std::_Temporary_owner_del_APO_NOTIFICATION____lambda_85047e2bad8138a68b398125f6a33026___::__Temporary_owner_del_APO_NOTIFICATION____lambda_85047e2bad8138a68b398125f6a33026___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAPOEndpointNotificationsHandler::OnPropertyValueChanged(
        CAPOEndpointNotificationsHandler *this,
        struct _tagpropertykey *a2)
{
  _DWORD *v4; // rdi
  _DWORD *v5; // r15
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  int PropertyStore; // eax
  __int64 **i; // rbx
  __int64 v12[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _tagpropertykey Buf1; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  _RTL_CRITICAL_SECTION *v15; // [rsp+90h] [rbp+40h] BYREF
  _DWORD *v16; // [rsp+98h] [rbp+48h]

  v4 = operator new(72LL, (const struct std::nothrow_t *)&std::nothrow);
  LOBYTE(v15) = 0;
  *(_QWORD *)&Buf1.fmtid.Data1 = v4;
  *(_QWORD *)Buf1.fmtid.Data4 = &v15;
  v5 = operator new(24LL);
  v16 = v5;
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = off_1400B99E8;
  *((_QWORD *)v5 + 2) = v4;
  v12[0] = (__int64)v4;
  v12[1] = (__int64)v5;
  LOBYTE(Buf1.pid) = 0;
  std::_Temporary_owner_del_APO_NOTIFICATION____lambda_85047e2bad8138a68b398125f6a33026___::__Temporary_owner_del_APO_NOTIFICATION____lambda_85047e2bad8138a68b398125f6a33026___((__int64)&Buf1);
  if ( !v4 )
  {
    v6 = -2147024882;
    v7 = 2147942414LL;
    v8 = 102LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoendpointnotificationshandler.cpp",
      (const char *)v7);
    goto LABEL_13;
  }
  memset_0(v4, 0, 0x48uLL);
  *v4 = 2;
  PropertyStore = wil::com_ptr_t<IPropertyStore,wil::err_returncode_policy>::query_to<IPropertyStore>(
                    (__int64 *)this + 5,
                    (_QWORD *)v4 + 1);
  v6 = PropertyStore;
  if ( PropertyStore < 0 )
  {
    v8 = 107LL;
LABEL_5:
    v7 = (unsigned int)PropertyStore;
    goto LABEL_6;
  }
  Buf1 = *a2;
  PropertyStore = CAPOEndpointNotificationsHandler::GetPropertyStore(this, &Buf1, (struct IPropertyStore **)v4 + 2);
  v6 = PropertyStore;
  if ( PropertyStore < 0 )
  {
    v8 = 108LL;
    goto LABEL_5;
  }
  *(GUID *)(v4 + 6) = a2->fmtid;
  v4[10] = a2->pid;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v15 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  for ( i = (__int64 **)*((_QWORD *)this + 11); i; i = (__int64 **)*i )
  {
    CAPOProcessingHostObject::QueueNotification((_RTL_CRITICAL_SECTION *)i[1], v12);
  }
  CSAutoLock<1>::~CSAutoLock<1>(&v15);
  v6 = 0;
LABEL_13:
  std::_Ref_count_base::_Decref((std::_Ref_count_base *)v5);
  return v6;
}

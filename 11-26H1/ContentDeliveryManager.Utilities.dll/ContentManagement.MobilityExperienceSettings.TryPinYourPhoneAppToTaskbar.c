/*
 * XREFs of ?TryPinYourPhoneAppToTaskbar@MobilityExperienceSettings@ContentManagement@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIStorageFolder@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?CloudExperienceHostCreateOOBEUserObject@@YAJAEBU_GUID@@0PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ContentManagement::MobilityExperienceSettings::TryPinYourPhoneAppToTaskbar(
        const struct _GUID *this,
        const struct _GUID *a2)
{
  int OOBEUserObject; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING_HEADER v8; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(a2->Data1) = 0;
  v8.Reserved.Reserved1 = 0LL;
  OOBEUserObject = CloudExperienceHostCreateOOBEUserObject(this, a2, &v8.Reserved.Reserved1);
  v4 = OOBEUserObject;
  if ( OOBEUserObject >= 0 )
  {
    OOBEUserObject = (*(__int64 (__fastcall **)(PVOID, const struct _GUID *))(*(_QWORD *)v8.Reserved.Reserved1 + 96LL))(
                       v8.Reserved.Reserved1,
                       a2);
    v4 = OOBEUserObject;
    if ( OOBEUserObject >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 783LL;
  }
  else
  {
    v5 = 782LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shellcommon\\shell\\contentdeliverymanager\\utils\\dll\\contentmanagementbroker.cpp",
    (const char *)(unsigned int)OOBEUserObject);
LABEL_7:
  wil::com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>::~com_ptr_t<Windows::Storage::IStorageFolder,wil::err_exception_policy>(&v8);
  return v4;
}

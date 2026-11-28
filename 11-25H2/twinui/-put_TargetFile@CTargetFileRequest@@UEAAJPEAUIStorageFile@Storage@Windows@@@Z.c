/*
 * XREFs of ?put_TargetFile@CTargetFileRequest@@UEAAJPEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A4130
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180106C80 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x1802143D0 (-ContinueOnCurrentThread@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@.c)
 *     ??4?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@Windows@@@Z @ 0x1802A29E8 (--4-$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStorageFile@Storage@.c)
 *     ?GetDeferral@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXJ@Z @ 0x1802A2E00 (-GetDeferral@SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAAXJ@Z.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18038951C (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CTargetFileRequest::put_TargetFile(
        CTargetFileRequest *this,
        struct Windows::Storage::IStorageFile *a2)
{
  int CallingProcessPackageFamilyName; // esi
  CallerIdentity *v5; // rbx
  unsigned __int16 **v6; // rdx
  _BYTE v8[80]; // [rsp+20h] [rbp-58h] BYREF

  if ( *((_BYTE *)this + 32) )
  {
    CallingProcessPackageFamilyName = -2147483634;
  }
  else
  {
    v5 = (CTargetFileRequest *)((char *)this + 408);
    CoTaskMemFree(*((LPVOID *)this + 51));
    CallingProcessPackageFamilyName = CallerIdentity::GetCallingProcessPackageFamilyName(v5, v6);
    if ( CallingProcessPackageFamilyName >= 0 )
      Microsoft::WRL::ComPtr<Windows::Storage::IStorageFile>::operator=((__int64 *)this + 52, (__int64)a2);
  }
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ContinueOnCurrentThread(
    (CTargetFileRequest *)((char *)this + 72),
    (wil::ActivityThreadWatcher *)v8);
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::GetDeferral(
    (CTargetFileRequest *)((char *)this + 72),
    CallingProcessPackageFamilyName);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v8);
  return (unsigned int)CallingProcessPackageFamilyName;
}

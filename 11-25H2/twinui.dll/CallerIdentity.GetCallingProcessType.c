/*
 * XREFs of ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z
 * Callers:
 *     ?CreateInstance@RemoteAppBrokerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     ?DoesClientImplementContract@CSearchServicesProvider@@UEAAJXZ
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z
 */

__int64 __fastcall CallerIdentity::GetCallingProcessType(CallerIdentity *this, enum PROCESS_UICONTEXT *a2, void **a3)
{
  int CallingProcessHandle; // eax
  unsigned int v5; // ebx
  HANDLE CurrentProcess; // rax
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF
  _PROCESS_UICONTEXT_INFORMATION UIContext; // [rsp+40h] [rbp+18h] BYREF

  hObject = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle((CallerIdentity *)0x1000, &hObject, a3);
  v5 = CallingProcessHandle;
  if ( CallingProcessHandle == -2147417833 )
  {
    CurrentProcess = GetCurrentProcess();
    hObject = CurrentProcess;
  }
  else
  {
    if ( CallingProcessHandle < 0 )
    {
      return v5;
    }
    CurrentProcess = hObject;
  }
  UIContext = 0LL;
  if ( GetProcessUIContextInformation(CurrentProcess, &UIContext) )
  {
    v5 = 0;
    *(_DWORD *)this = UIContext.ProcessUIContext;
  }
  else
  {
    v5 = -2147024890;
  }
  CloseHandle(hObject);
  return v5;
}

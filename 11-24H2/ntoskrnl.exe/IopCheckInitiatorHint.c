/*
 * XREFs of IopCheckInitiatorHint
 * Callers:
 *     IopAllocRealFileObject
 * Callees:
 *     IoGetInitiatorProcess
 *     IopGetSetSpecificExtension
 *     IopSetFileObjectExtensionFlag
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     RtlIsSandboxedToken
 */

__int64 __fastcall IopCheckInitiatorHint(__int64 a1, struct _FILE_OBJECT *a2)
{
  struct _KTHREAD *CurrentThread; // rbx
  _QWORD *Teb; // rbx
  __int64 v6; // rcx
  char v7; // bl
  PEPROCESS InitiatorProcess; // rax
  int SetSpecificExtension; // [rsp+30h] [rbp-18h]
  PVOID Object; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  SetSpecificExtension = 0;
  CurrentThread = KeGetCurrentThread();
  if ( (CurrentThread->MiscFlags & 0x400) != 0 || CurrentThread->ApcStateIndex == 1 )
  {
    Teb = 0LL;
  }
  else
  {
    Teb = CurrentThread->Teb;
  }
  if ( (Teb[9] | 1LL) == Teb[252] && !RtlIsSandboxedToken(0LL, KeGetCurrentThread()->PreviousMode) )
  {
    v6 = Teb[251];
    v7 = v6;
    Object = 0LL;
    SetSpecificExtension = ObReferenceObjectByHandle(
                             (HANDLE)(v6 & 0xFFFFFFFFFFFFFFFEuLL),
                             1u,
                             (POBJECT_TYPE)PsProcessType,
                             1,
                             &Object,
                             0LL);
    if ( SetSpecificExtension >= 0 )
    {
      v12 = 0LL;
      SetSpecificExtension = IopGetSetSpecificExtension((PFILE_OBJECT)a1, 1, 0x20u, 1, &v12, 0LL);
      if ( SetSpecificExtension < 0 )
      {
        ObfDereferenceObjectWithTag(Object, 'tlfD');
      }
      else
      {
        if ( a2 )
        {
          InitiatorProcess = IoGetInitiatorProcess(a2);
          if ( InitiatorProcess != Object )
          {
            SetSpecificExtension = -1073741811;
            ObfDereferenceObjectWithTag(Object, 'tlfD');
          }
        }
        if ( SetSpecificExtension >= 0 )
        {
          *(_QWORD *)(v12 + 8) = Object;
          if ( (v7 & 1) != 0 )
          {
            *(_DWORD *)(a1 + 80) |= 0x20000000u;
            IopSetFileObjectExtensionFlag((PFILE_OBJECT)a1, 8u);
          }
        }
      }
    }
  }
  return (unsigned int)SetSpecificExtension;
}

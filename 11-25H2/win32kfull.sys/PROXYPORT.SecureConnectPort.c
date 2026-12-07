/*
 * XREFs of ?SecureConnectPort@PROXYPORT@@SAJPEAPEAXPEAU_UNICODE_STRING@@PEAU_SECURITY_QUALITY_OF_SERVICE@@PEAU_PORT_VIEW@@0PEAXPEAK@Z
 * Callers:
 *     ??0PROXYPORT@@QEAA@_K@Z
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall PROXYPORT::SecureConnectPort(
        void **a1,
        struct _UNICODE_STRING *a2,
        struct _SECURITY_QUALITY_OF_SERVICE *a3,
        struct _PORT_VIEW *a4,
        void **a5,
        PSID Sid,
        unsigned int *a7)
{
  PVOID v7; // r14
  _KPROCESS *CSRSSProcess; // rax
  NTSTATUS v13; // ebx
  NTSTATUS result; // eax
  HANDLE SectionHandle; // rcx
  NTSTATUS v16; // eax
  PULONG v17; // rdi
  PULONG MaxMessageLength; // [rsp+50h] [rbp-61h] BYREF
  HANDLE PortHandle; // [rsp+58h] [rbp-59h] BYREF
  PVOID Object; // [rsp+60h] [rbp-51h] BYREF
  _KAPC_STATE ApcState; // [rsp+68h] [rbp-49h] BYREF
  char v22; // [rsp+98h] [rbp-19h]

  v7 = 0LL;
  PortHandle = 0LL;
  MaxMessageLength = a7;
  memset(&ApcState, 0, sizeof(ApcState));
  v22 = 0;
  CSRSSProcess = (_KPROCESS *)UserGetCSRSSProcess();
  KeStackAttachProcess(CSRSSProcess, &ApcState);
  v22 = 1;
  v13 = ZwSecureConnectPort(&PortHandle, a2, a3, a4, Sid, 0LL, MaxMessageLength, 0LL, 0LL);
  if ( v13 >= 0 )
  {
    Object = 0LL;
    v13 = ObReferenceObjectByHandle(PortHandle, 0x1F0001u, LpcPortObjectType, 1, &Object, 0LL);
    v7 = Object;
    ZwClose(PortHandle);
    a4->ViewBase = 0LL;
  }
  if ( v22 )
  {
    KeUnstackDetachProcess(&ApcState);
    v22 = 0;
  }
  if ( v13 < 0 )
  {
    return v13;
  }
  SectionHandle = a4->SectionHandle;
  MaxMessageLength = 0LL;
  v16 = ObReferenceObjectByHandle(SectionHandle, 6u, MmSectionObjectType, 0, (PVOID *)&MaxMessageLength, 0LL);
  v17 = MaxMessageLength;
  v13 = v16;
  if ( v16 < 0 )
  {
LABEL_12:
    ObfDereferenceObject(v7);
    return v13;
  }
  result = MmMapViewInSessionSpace(MaxMessageLength, &a4->ViewBase, &a4->ViewSize);
  v13 = result;
  if ( result < 0 )
  {
    ObfDereferenceObject(v17);
    goto LABEL_12;
  }
  *a1 = v7;
  *a5 = v17;
  return result;
}

/*
 * XREFs of DpiPdoIsChildConnected
 * Callers:
 *     DpiFdoHandleDisplayDetectControl
 * Callees:
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 *     DpiDxgkDdiQueryChildStatus
 *     DpiFdoGetChildDescriptor
 *     DpiFdoPendingCreatePdoCompletion
 *     DxgkAcquireAdapterCoreSync
 *     DxgkAcquireAdapterDdiSync
 *     DxgkReleaseAdapterCoreSync
 *     DxgkReleaseAdapterDdiSync
 */

__int64 __fastcall DpiPdoIsChildConnected(__int64 a1, int a2, char a3, unsigned __int8 a4, char *a5, bool *a6)
{
  char v6; // r12
  __int64 v9; // r14
  __int64 ChildStatus; // r15
  _QWORD *ChildDescriptor; // rax
  int v12; // edx
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 v15; // rcx
  bool v16; // cf
  __int64 v17; // r13
  int v18; // r12d
  __int64 v19; // r8
  char v20; // al
  __int64 v21; // rax
  _DWORD v26[2]; // [rsp+48h] [rbp-61h] BYREF
  __int64 v27; // [rsp+50h] [rbp-59h]
  _DWORD v28[2]; // [rsp+60h] [rbp-49h] BYREF
  __int64 v29; // [rsp+68h] [rbp-41h]
  __int128 v30; // [rsp+70h] [rbp-39h]
  __int64 v31; // [rsp+80h] [rbp-29h]
  int v32; // [rsp+88h] [rbp-21h]
  int v33; // [rsp+8Ch] [rbp-1Dh]
  int v34; // [rsp+90h] [rbp-19h]
  int v35; // [rsp+94h] [rbp-15h]
  int v36; // [rsp+98h] [rbp-11h]
  int v37; // [rsp+9Ch] [rbp-Dh]
  __int64 v38; // [rsp+A0h] [rbp-9h]

  v6 = 0;
  v9 = *(_QWORD *)(a1 + 64);
  LODWORD(ChildStatus) = 0;
  *a5 = 0;
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite((PERESOURCE)(v9 + 3440), 1u);
  ChildDescriptor = DpiFdoGetChildDescriptor(v9, a2);
  v14 = (__int64)ChildDescriptor;
  if ( !ChildDescriptor )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 6150;
    v18 = a2;
    goto LABEL_11;
  }
  if ( *(_DWORD *)ChildDescriptor == 1
    && (*((_DWORD *)ChildDescriptor + 1) == 15 || (unsigned int)(*((_DWORD *)ChildDescriptor + 1) - 16) <= 1) )
  {
    v6 = 1;
  }
  switch ( *((_DWORD *)ChildDescriptor + 4) )
  {
    case 1:
      *a5 = 1;
LABEL_16:
      v18 = v12;
      goto LABEL_7;
    case 3:
LABEL_5:
      v27 = 0LL;
      v15 = *(_QWORD *)(v9 + 4032);
      v16 = v6 != 0;
      v17 = *(_QWORD *)(v9 + 40);
      v18 = v12;
      v26[1] = v12;
      v26[0] = v16 ? 3 : 1;
      DxgkAcquireAdapterCoreSync(v15, 1, v13);
      KeWaitForSingleObject(*(PVOID *)(v14 + 72), Executive, 0, 0, 0LL);
      DxgkAcquireAdapterDdiSync(*(_QWORD *)(v9 + 4032), 1);
      ChildStatus = (int)DpiDxgkDdiQueryChildStatus(v17, *(_QWORD *)(v9 + 48), (__int64)v26, a4);
      DxgkReleaseAdapterDdiSync(*(DXGADAPTER **)(v9 + 4032));
      KeReleaseMutex(*(PRKMUTEX *)(v14 + 72), 0);
      DxgkReleaseAdapterCoreSync(*(_QWORD *)(v9 + 4032), 1, v19);
      if ( (int)ChildStatus < 0 )
      {
        WdLogSingleEntry2(2LL, *(_QWORD *)(v17 + 208), ChildStatus);
        WdLogGlobalForLineNumber = 6242;
        goto LABEL_11;
      }
      *a5 = v27;
      goto LABEL_7;
    case 4:
      if ( (!v6 || *((_DWORD *)ChildDescriptor + 1) != 15 || *(_QWORD *)(v9 + 3368)) && a3 )
      {
        goto LABEL_5;
      }
      *a5 = *((_BYTE *)ChildDescriptor + 65);
      goto LABEL_16;
  }
  WdLogSingleEntry1(2LL, 0LL);
  v18 = a2;
  WdLogGlobalForLineNumber = 6261;
LABEL_7:
  v20 = *a5;
  if ( !*a5 && *(_BYTE *)(v14 + 64) == 1 )
  {
    KeWaitForSingleObject((PVOID)(v9 + 3544), Executive, 0, 0, 0LL);
    DpiFdoPendingCreatePdoCompletion(a1, v14);
    KeReleaseMutex((PRKMUTEX)(v9 + 3544), 0);
    v20 = *a5;
  }
  *a6 = v20 == (*(_QWORD *)(v14 + 48) == 0LL);
LABEL_11:
  ExReleaseResourceLite((PERESOURCE)(v9 + 3440));
  KeLeaveCriticalRegion();
  v29 = 0LL;
  v33 = 0;
  v30 = 0LL;
  v21 = *(_QWORD *)(v9 + 2696);
  v32 = 0;
  v31 = 0LL;
  v29 = 0LL;
  v37 = (unsigned __int8)*a5;
  v28[0] = 30;
  v28[1] = 72;
  v30 = 0LL;
  v34 = 38;
  v35 = v18;
  v36 = ChildStatus;
  v38 = v21;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v28, *(_QWORD *)(v9 + 5896));
  return (unsigned int)ChildStatus;
}

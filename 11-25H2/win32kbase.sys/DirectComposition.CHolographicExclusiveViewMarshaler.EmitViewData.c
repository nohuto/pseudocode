/*
 * XREFs of ?EmitViewData@CHolographicExclusiveViewMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CHolographicExclusiveViewMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     CheckOrAcquireDwmStateLock
 *     GreUnlockDwmState
 *     ReferenceDwmProcess
 *     UserDereferenceDwmProcess
 */

char __fastcall DirectComposition::CHolographicExclusiveViewMarshaler::EmitViewData(
        DirectComposition::CHolographicExclusiveViewMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  char v4; // r14
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  void *v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // ebx
  PVOID v12; // rcx
  char *v13; // rdx
  __int64 Tag; // [rsp+20h] [rbp-30h]
  __int64 Taga; // [rsp+20h] [rbp-30h]
  __int64 Tagb; // [rsp+20h] [rbp-30h]
  PVOID *Object; // [rsp+28h] [rbp-28h]
  PVOID *Objecta; // [rsp+28h] [rbp-28h]
  PVOID *Objectb; // [rsp+28h] [rbp-28h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+30h] [rbp-20h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+30h] [rbp-20h]
  POBJECT_HANDLE_INFORMATION HandleInformationb; // [rsp+30h] [rbp-20h]
  __int64 v24; // [rsp+38h] [rbp-18h]
  __int64 v25; // [rsp+38h] [rbp-18h]
  __int64 v26; // [rsp+38h] [rbp-18h]
  HANDLE Handle; // [rsp+40h] [rbp-10h] BYREF
  void *v28; // [rsp+48h] [rbp-8h] BYREF
  PVOID v29; // [rsp+90h] [rbp+40h] BYREF
  HANDLE v30; // [rsp+A0h] [rbp+50h] BYREF
  HANDLE v31; // [rsp+A8h] [rbp+58h] BYREF

  if ( (*((_DWORD *)this + 4) & 0x80u) == 0 )
  {
    return 1;
  }
  v29 = 0LL;
  Handle = 0LL;
  v31 = 0LL;
  v30 = 0LL;
  v4 = CheckOrAcquireDwmStateLock();
  v8 = (void *)ReferenceDwmProcess(v6, v5);
  if ( v8 )
  {
    v11 = ObReferenceObjectByHandleWithTag((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x40u, 0LL, 0, 0, &v29, 0LL);
    if ( v11 >= 0 )
    {
      LOBYTE(v24) = 1;
      LODWORD(HandleInformation) = 2;
      LODWORD(Object) = 0;
      LODWORD(Tag) = -1073741824;
      v11 = ObDuplicateObject(
              (__int64)v29,
              -1LL,
              (__int64)v8,
              (__int64)&Handle,
              Tag,
              (__int64)Object,
              (__int64)HandleInformation,
              v24);
      if ( v11 >= 0 )
      {
        LOBYTE(v25) = 1;
        LODWORD(HandleInformationa) = 2;
        LODWORD(Objecta) = 0;
        LODWORD(Taga) = 1048578;
        v11 = ObDuplicateObject(
                (__int64)v29,
                *((_QWORD *)this + 11),
                (__int64)v8,
                (__int64)&v31,
                Taga,
                (__int64)Objecta,
                (__int64)HandleInformationa,
                v25);
        if ( v11 >= 0 )
        {
          LOBYTE(v26) = 1;
          LODWORD(HandleInformationb) = 2;
          LODWORD(Objectb) = 0;
          LODWORD(Tagb) = -1073741824;
          v11 = ObDuplicateObject(
                  (__int64)v29,
                  *((_QWORD *)this + 10),
                  (__int64)v8,
                  (__int64)&v30,
                  Tagb,
                  (__int64)Objectb,
                  (__int64)HandleInformationb,
                  v26);
        }
      }
    }
  }
  else
  {
    v11 = -1073741811;
  }
  v12 = v29;
  if ( v29 )
  {
    ObfDereferenceObjectWithTag(v29, 0);
  }
  if ( v11 < 0 )
  {
    if ( Handle )
    {
      ObCloseHandle(Handle, 1);
      Handle = 0LL;
    }
    if ( v31 )
    {
      ObCloseHandle(v31, 1);
      v31 = 0LL;
    }
    v12 = v30;
    if ( v30 )
    {
      ObCloseHandle(v30, 1);
      v30 = 0LL;
    }
  }
  if ( v8 )
  {
    UserDereferenceDwmProcess(v8);
  }
  if ( v4 )
  {
    GreUnlockDwmState((__int64)v12, v7, v9, v10);
  }
  v28 = 0LL;
  if ( DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x24uLL, &v28) )
  {
    v13 = (char *)v28;
    *(_DWORD *)v28 = 36;
    *(_OWORD *)(v13 + 4) = 0LL;
    *(_OWORD *)(v13 + 20) = 0LL;
    *((_DWORD *)v13 + 1) = 168;
    *((_DWORD *)v13 + 2) = *((_DWORD *)this + 8);
    *(_QWORD *)(v13 + 12) = v30;
    *(_QWORD *)(v13 + 20) = v31;
    *(_QWORD *)(v13 + 28) = Handle;
    *((_DWORD *)this + 4) &= ~0x80u;
    return 1;
  }
  return 0;
}

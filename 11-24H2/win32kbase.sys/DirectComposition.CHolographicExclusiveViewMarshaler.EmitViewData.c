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
  void *v7; // rdi
  int v8; // ebx
  PVOID v9; // rcx
  char *v10; // rdx
  __int64 Tag; // [rsp+20h] [rbp-30h]
  __int64 Taga; // [rsp+20h] [rbp-30h]
  __int64 Tagb; // [rsp+20h] [rbp-30h]
  PVOID *Object; // [rsp+28h] [rbp-28h]
  PVOID *Objecta; // [rsp+28h] [rbp-28h]
  PVOID *Objectb; // [rsp+28h] [rbp-28h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+30h] [rbp-20h]
  POBJECT_HANDLE_INFORMATION HandleInformationa; // [rsp+30h] [rbp-20h]
  POBJECT_HANDLE_INFORMATION HandleInformationb; // [rsp+30h] [rbp-20h]
  __int64 v21; // [rsp+38h] [rbp-18h]
  __int64 v22; // [rsp+38h] [rbp-18h]
  __int64 v23; // [rsp+38h] [rbp-18h]
  HANDLE Handle; // [rsp+40h] [rbp-10h] BYREF
  void *v25; // [rsp+48h] [rbp-8h] BYREF
  PVOID v26; // [rsp+90h] [rbp+40h] BYREF
  HANDLE v27; // [rsp+A0h] [rbp+50h] BYREF
  HANDLE v28; // [rsp+A8h] [rbp+58h] BYREF

  if ( (*((_DWORD *)this + 4) & 0x80u) == 0 )
  {
    return 1;
  }
  v26 = 0LL;
  Handle = 0LL;
  v28 = 0LL;
  v27 = 0LL;
  v4 = CheckOrAcquireDwmStateLock();
  v7 = (void *)ReferenceDwmProcess(v6, v5);
  if ( v7 )
  {
    v8 = ObReferenceObjectByHandleWithTag((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x40u, 0LL, 0, 0, &v26, 0LL);
    if ( v8 >= 0 )
    {
      LOBYTE(v21) = 1;
      LODWORD(HandleInformation) = 2;
      LODWORD(Object) = 0;
      LODWORD(Tag) = -1073741824;
      v8 = ObDuplicateObject(
             (__int64)v26,
             -1LL,
             (__int64)v7,
             (__int64)&Handle,
             Tag,
             (__int64)Object,
             (__int64)HandleInformation,
             v21);
      if ( v8 >= 0 )
      {
        LOBYTE(v22) = 1;
        LODWORD(HandleInformationa) = 2;
        LODWORD(Objecta) = 0;
        LODWORD(Taga) = 1048578;
        v8 = ObDuplicateObject(
               (__int64)v26,
               *((_QWORD *)this + 11),
               (__int64)v7,
               (__int64)&v28,
               Taga,
               (__int64)Objecta,
               (__int64)HandleInformationa,
               v22);
        if ( v8 >= 0 )
        {
          LOBYTE(v23) = 1;
          LODWORD(HandleInformationb) = 2;
          LODWORD(Objectb) = 0;
          LODWORD(Tagb) = -1073741824;
          v8 = ObDuplicateObject(
                 (__int64)v26,
                 *((_QWORD *)this + 10),
                 (__int64)v7,
                 (__int64)&v27,
                 Tagb,
                 (__int64)Objectb,
                 (__int64)HandleInformationb,
                 v23);
        }
      }
    }
  }
  else
  {
    v8 = -1073741811;
  }
  v9 = v26;
  if ( v26 )
  {
    ObfDereferenceObjectWithTag(v26, 0);
  }
  if ( v8 < 0 )
  {
    if ( Handle )
    {
      ObCloseHandle(Handle, 1);
      Handle = 0LL;
    }
    if ( v28 )
    {
      ObCloseHandle(v28, 1);
      v28 = 0LL;
    }
    v9 = v27;
    if ( v27 )
    {
      ObCloseHandle(v27, 1);
      v27 = 0LL;
    }
  }
  if ( v7 )
  {
    UserDereferenceDwmProcess(v7);
  }
  if ( v4 )
  {
    GreUnlockDwmState((__int64)v9);
  }
  v25 = 0LL;
  if ( DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x24uLL, &v25) )
  {
    v10 = (char *)v25;
    *(_DWORD *)v25 = 36;
    *(_OWORD *)(v10 + 4) = 0LL;
    *(_OWORD *)(v10 + 20) = 0LL;
    *((_DWORD *)v10 + 1) = 168;
    *((_DWORD *)v10 + 2) = *((_DWORD *)this + 8);
    *(_QWORD *)(v10 + 12) = v27;
    *(_QWORD *)(v10 + 20) = v28;
    *(_QWORD *)(v10 + 28) = Handle;
    *((_DWORD *)this + 4) &= ~0x80u;
    return 1;
  }
  return 0;
}

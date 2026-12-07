/*
 * XREFs of ?Initialize@CFlipAwayFence@@AEAAJAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@@Z
 * Callers:
 *     ?Create@CFlipAwayFence@@SAJPEAU_LIST_ENTRY@@IAEBUtagCOMPOSITION_TARGET_FLIP_AWAY_FENCE@@PEAPEAV1@@Z
 * Callees:
 *     DxgkGetSharedSyncObjectType
 *     DxgkOpenSyncObjectFromNtHandle2Internal
 *     memset
 */

__int64 __fastcall CFlipAwayFence::Initialize(
        CFlipAwayFence *this,
        const struct tagCOMPOSITION_TARGET_FLIP_AWAY_FENCE *a2)
{
  _OBJECT_TYPE *SharedSyncObjectType; // rax
  void *v5; // rcx
  int v6; // edx
  void *v7; // rax
  struct _D3DKMT_OPENSYNCOBJECTFROMNTHANDLE2 v9; // [rsp+30h] [rbp-68h] BYREF
  PVOID Object; // [rsp+A0h] [rbp+8h] BYREF

  SharedSyncObjectType = DxgkGetSharedSyncObjectType();
  v5 = (void *)*((_QWORD *)a2 + 1);
  Object = 0LL;
  v6 = ObReferenceObjectByHandle(v5, 0x1F0000u, SharedSyncObjectType, 1, &Object, 0LL);
  *((_QWORD *)this + 6) = Object;
  if ( v6 >= 0 )
  {
    memset(&v9, 0, sizeof(v9));
    v7 = (void *)*((_QWORD *)a2 + 1);
    v9.Flags.Value |= 0x83u;
    v9.hNtHandle = v7;
    v9.hDevice = *((_DWORD *)this + 4);
    v6 = DxgkOpenSyncObjectFromNtHandle2Internal(&v9, 0, 0LL);
    if ( v6 >= 0 )
    {
      *((_DWORD *)this + 10) = v9.hSyncObject;
    }
  }
  return (unsigned int)v6;
}

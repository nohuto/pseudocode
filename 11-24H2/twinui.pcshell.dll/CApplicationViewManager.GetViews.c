/*
 * XREFs of ?GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RefreshCollection@CApplicationViewManager@@UEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CApplicationViewManager::GetViews(RTL_SRWLOCK *this, struct IObjectArray **a2)
{
  const struct _GUID *v4; // rdx
  __int64 v5; // rcx
  int Instance; // eax
  unsigned int v7; // ebx
  char *i; // rdi
  struct IUnknown *v9; // rdx
  int v10; // eax
  unsigned int v11; // ebp
  CEnumerableObjectCollection *v12; // rcx
  CEnumerableObjectCollection *v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CEnumerableObjectCollection *v16; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v17; // [rsp+50h] [rbp+18h]

  *a2 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  Instance = CEnumerableObjectCollection::CreateInstance(v5, v4, (void **)&v16);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      145LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)Instance);
    v14 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    return v7;
  }
  else
  {
    v17 = this + 49;
    AcquireSRWLockShared(this + 49);
    for ( i = 0LL; i < this[51].Ptr; ++i )
    {
      v9 = (struct IUnknown *)*((_QWORD *)this[50].Ptr + (_QWORD)i);
      if ( *(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct IUnknown *))(*(_QWORD *)v16 + 40LL) == CEnumerableObjectCollection::AddObject )
      {
        v10 = CEnumerableObjectCollection::AddObject(v16, v9);
      }
      else
      {
        v10 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct IUnknown *))(*(_QWORD *)v16 + 40LL))(
                v16,
                v9);
      }
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          152LL,
          (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v10);
        if ( this != (RTL_SRWLOCK *)-392LL )
        {
          ReleaseSRWLockShared(this + 49);
        }
        v12 = v16;
        if ( v16 )
        {
          v16 = 0LL;
          (*(void (__fastcall **)(CEnumerableObjectCollection *))(*(_QWORD *)v12 + 16LL))(v12);
        }
        return v11;
      }
    }
    if ( this != (RTL_SRWLOCK *)-392LL )
    {
      ReleaseSRWLockShared(this + 49);
    }
    CApplicationViewManager::RefreshCollection((CApplicationViewManager *)this);
    *a2 = (struct IObjectArray *)v16;
    return 0LL;
  }
}

/*
 * XREFs of ?AddView@CAppLayout@@UEAAJPEAUIApplicationView@@W4APP_LAYOUT_INSERT_LOCATION@@W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_AddItem@CAppLayout@@AEAAJPEAUIAppLayoutItem@@W4APP_LAYOUT_INSERT_LOCATION@@PEAUIApplicationView@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_CreateInstance_View@CAppLayoutItem@@SAJPEAUIApplicationView@@W4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppLayout::AddView(RTL_SRWLOCK *a1, __int64 a2, int a3, int a4, struct IUnknown *a5)
{
  __int64 *v8; // r14
  int v9; // ebx
  RTL_SRWLOCK *v11[5]; // [rsp+20h] [rbp-28h] BYREF
  struct IUnknown *v12; // [rsp+50h] [rbp+8h] BYREF

  v8 = (__int64 *)&a1[-5];
  wil::AcquireSRWLockExclusive(v11, a1 + 2);
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  v9 = CAppLayoutItem::s_CreateInstance_View(a2, a4, (__int64)&GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, &v12);
  if ( v9 >= 0 )
  {
    v9 = CAppLayout::_AddItem(v8, v12, a3, a5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v11);
  return (unsigned int)v9;
}

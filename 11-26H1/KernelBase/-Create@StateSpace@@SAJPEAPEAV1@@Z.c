/*
 * XREFs of ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18011DCEC
 * Callers:
 *     OpenState @ 0x18011D540 (OpenState.c)
 * Callees:
 *     GetCurrentPackageFamilyName @ 0x180004350 (GetCurrentPackageFamilyName.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180042518 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006B9F8 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ApplicationData_StateSpace_Create_Unpackaged_NotAnError@@@details@wil@@QEAA_NXZ @ 0x18014B868 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ApplicationData_StateSpace_Create.c)
 */

__int64 __fastcall StateSpace::Create(struct StateSpace **a1)
{
  unsigned int CurrentPackageFamilyName; // ebx
  __int64 v4; // rdx
  PVOID Heap; // rax
  const char *v6; // rbx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  unsigned int v10; // eax
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 packageFamilyNameLength; // [rsp+38h] [rbp+10h] BYREF
  PVOID v14; // [rsp+40h] [rbp+18h] BYREF

  packageFamilyNameLength = 0;
  CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFamilyNameLength, 0LL);
  if ( CurrentPackageFamilyName == 122 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (packageFamilyNameLength + 1));
    v14 = Heap;
    v6 = (const char *)Heap;
    if ( Heap )
    {
      v10 = GetCurrentPackageFamilyName(&packageFamilyNameLength, (PWSTR)Heap);
      if ( v10 )
      {
        v7 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x77,
               (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)v10);
LABEL_19:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v14);
        return v7;
      }
      v11 = StateSpace::Create((void *)0xFFFFFFFFFFFFFFFCLL, v6, a1);
      v7 = v11;
      if ( v11 >= 0 )
      {
        v7 = 0;
        goto LABEL_19;
      }
      v9 = (unsigned int)v11;
      v8 = 120LL;
    }
    else
    {
      v7 = -2147024882;
      v8 = 118LL;
      v9 = 2147942414LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v9);
    goto LABEL_19;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ApplicationData_StateSpace_Create_Unpackaged_NotAnError>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ApplicationData_StateSpace_Create_Unpackaged_NotAnError>::GetImpl'::`2'::impl) )
  {
    if ( CurrentPackageFamilyName == 15700 )
      return 2147958100LL;
    if ( CurrentPackageFamilyName )
    {
      v4 = 108LL;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v4,
               (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)CurrentPackageFamilyName);
    }
  }
  else if ( CurrentPackageFamilyName )
  {
    v4 = 112LL;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v4,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)CurrentPackageFamilyName);
  }
  return 0LL;
}

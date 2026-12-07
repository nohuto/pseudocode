/*
 * XREFs of ?SetProperty@LightweightPropertySet@@QEAAJPEBGKPEAUHWND__@@@Z
 * Callers:
 *     ?SetLightweightProperty@UwpWindowWrapperBase@@UEAAJPEBGK@Z
 *     ?SetLightweightProperty@WindowWrapperBase@@UEAAJPEBGK@Z
 *     ?SetRegistration@UwpWindowWrapperBase@@UEAAXV?$shared_ptr@UViewEventRegistration@@@std@@W4ViewInitializationScenario@@@Z
 *     ?SetRegistration@WindowWrapperBase@@UEAAXV?$shared_ptr@UViewEventRegistration@@@std@@W4ViewInitializationScenario@@@Z
 * Callees:
 *     ??$CreateRefCountedObj@ULightweightProperty@LightweightPropertySet@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@V?$CRefCountedObject@ULightweightProperty@LightweightPropertySet@@@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?IsName@LightweightProperty@LightweightPropertySet@@QEAA_NPEBG@Z
 *     ?MangleAndInitializeName@LightweightProperty@LightweightPropertySet@@QEAAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall LightweightPropertySet::SetProperty(
        LightweightPropertySet *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        HWND a4)
{
  unsigned __int64 v5; // r15
  unsigned __int64 i; // rdi
  __int64 *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // edi
  __int64 v14; // rdi
  void *v15; // r8
  int v16; // ebp
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v20; // rdx
  __int64 *v21; // r8
  const WCHAR *StringRawBuffer; // rax
  __int64 v23; // [rsp+28h] [rbp-30h] BYREF
  char v24; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v26; // [rsp+60h] [rbp+8h] BYREF

  v5 = a3;
  for ( i = 0LL; i < *((_QWORD *)this + 1); ++i )
  {
    if ( LightweightPropertySet::LightweightProperty::IsName(
           (HSTRING *)(*(_QWORD *)(*(_QWORD *)this + 8 * i) + 8LL),
           a2) )
    {
      v10 = *(_QWORD *)(*(_QWORD *)this + 8 * i);
      if ( v10 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 8LL))(*(_QWORD *)(*(_QWORD *)this + 8 * i));
        goto LABEL_14;
      }
      break;
    }
  }
  v9 = CreateRefCountedObj<LightweightPropertySet::LightweightProperty,>(&v26);
  v10 = 0LL;
  if ( &v24 != (char *)v9 )
  {
    v10 = *v9;
    *v9 = 0LL;
  }
  v11 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( !v10 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      57LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\lightweightproperties.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v12 = LightweightPropertySet::LightweightProperty::MangleAndInitializeName((HSTRING *)(v10 + 8), a2);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      59LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\lightweightproperties.cpp",
      (const char *)(unsigned int)v12);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return v13;
  }
  v14 = v10;
  v23 = v10;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
  v16 = 0;
  v17 = *((_QWORD *)this + 1);
  if ( v17 != *((_QWORD *)this + 3)
    || (v16 = CTSimpleArray<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CRefCountedObject<LightweightPropertySet::LightweightProperty>>>>::_EnsureCapacity(
                (__int64)this,
                v17 + 1,
                v15),
        v18 = v10,
        v16 >= 0) )
  {
    v20 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = v20 + 1;
    v21 = (__int64 *)(*(_QWORD *)this + 8 * v20);
    v18 = v10;
    if ( v21 )
    {
      *v21 = 0LL;
      if ( v21 != &v23 )
      {
        *v21 = v10;
        v14 = 0LL;
        v18 = 0LL;
      }
    }
  }
  if ( v18 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      60LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\lightweightproperties.cpp",
      (const char *)(unsigned int)v16);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    return (unsigned int)v16;
  }
LABEL_14:
  *(_DWORD *)(v10 + 16) = v5;
  if ( a4 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(v10 + 8), 0LL);
    SetPropW(a4, StringRawBuffer, (HANDLE)v5);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return 0LL;
}

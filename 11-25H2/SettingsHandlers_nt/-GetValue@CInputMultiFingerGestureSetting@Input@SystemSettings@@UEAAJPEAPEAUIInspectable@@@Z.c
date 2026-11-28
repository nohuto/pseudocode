/*
 * XREFs of ?GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18021F260
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0A14 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x18021F40C (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::GetValue(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this,
        struct IInspectable **a2)
{
  int inited; // eax
  unsigned int v5; // edi
  __int64 v7; // rdi
  int v8; // ecx
  wchar_t **v9; // rax
  unsigned int v10; // edx
  int String; // ebx
  __int64 v12; // rdx
  __int64 v13; // r10
  __int64 i; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v16; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( !*((_BYTE *)this + 296) )
  {
    inited = SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(this);
    v5 = inited;
    if ( inited < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x69,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
        (const char *)(unsigned int)inited);
      return v5;
    }
  }
  v7 = *((_QWORD *)this + 11);
  v16 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         *(const WCHAR **)(v7 + 32),
         &v16) < 0 )
  {
    v8 = *(_DWORD *)(v7 + 24);
    v9 = (wchar_t **)&unk_180333970;
    v16 = 0;
    while ( v9 != &off_180333BB0 )
    {
      if ( *(_DWORD *)v9 == v8 )
      {
        v10 = *((_DWORD *)v9 + 4);
        v16 = v10;
        goto LABEL_13;
      }
      v9 += 3;
    }
    String = -2147418113;
    v12 = 114LL;
    goto LABEL_11;
  }
  v10 = v16;
LABEL_13:
  v13 = *((_QWORD *)this + 30);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= (unsigned __int64)((*((_QWORD *)this + 31) - v13) >> 4) )
    {
      String = -2147467259;
      v12 = 126LL;
      goto LABEL_11;
    }
    if ( *(_DWORD *)(v13 + 16LL * (unsigned int)i + 8) == v10 )
      break;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateString(
             *(const WCHAR **)(*((_QWORD *)this + 33) + 24 * i),
             a2,
             i);
  if ( String < 0 )
  {
    v12 = 128LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)(unsigned int)String);
    return (unsigned int)String;
  }
  return 0LL;
}

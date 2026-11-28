/*
 * XREFs of ?GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C3810
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18004FC04 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x1801C39BC (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::GetValue(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this,
        struct IInspectable **a2)
{
  int inited; // ebx
  __int64 v5; // rdx
  __int64 v7; // rbx
  int v8; // ecx
  wchar_t **v9; // rax
  unsigned int v10; // edx
  __int64 v11; // r10
  __int64 i; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v14; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( !*((_BYTE *)this + 296) )
  {
    inited = SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(this);
    if ( inited < 0 )
    {
      v5 = 105LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
        (const char *)(unsigned int)inited);
      return (unsigned int)inited;
    }
  }
  v7 = *((_QWORD *)this + 11);
  v14 = 0;
  if ( SHRegGetDWORD(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         *(const WCHAR **)(v7 + 32),
         &v14) < 0 )
  {
    v8 = *(_DWORD *)(v7 + 24);
    v9 = (wchar_t **)&unk_1802C6C80;
    v14 = 0;
    while ( v9 != &off_1802C6EC0 )
    {
      if ( *(_DWORD *)v9 == v8 )
      {
        v10 = *((_DWORD *)v9 + 4);
        v14 = v10;
        goto LABEL_13;
      }
      v9 += 3;
    }
    inited = -2147418113;
    v5 = 114LL;
    goto LABEL_4;
  }
  v10 = v14;
LABEL_13:
  v11 = *((_QWORD *)this + 30);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= (unsigned __int64)((*((_QWORD *)this + 31) - v11) >> 4) )
    {
      inited = -2147467259;
      v5 = 126LL;
      goto LABEL_4;
    }
    if ( *(_DWORD *)(v11 + 16LL * (unsigned int)i + 8) == v10 )
      break;
  }
  inited = SystemSettings::DataModel::PropValueHelper::CreateString(
             *(const WCHAR **)(*((_QWORD *)this + 33) + 24 * i),
             a2);
  if ( inited < 0 )
  {
    v5 = 128LL;
    goto LABEL_4;
  }
  return 0LL;
}

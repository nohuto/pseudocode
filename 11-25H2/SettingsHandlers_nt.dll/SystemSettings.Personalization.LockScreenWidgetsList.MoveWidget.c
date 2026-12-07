/*
 * XREFs of ?MoveWidget@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@_N@Z
 * Callers:
 *     ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 * Callees:
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z
 *     ?GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AEAH@Z
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetsList::MoveWidget(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        const struct winrt::hstring *a2,
        unsigned __int8 a3)
{
  int v3; // r14d
  int WidgetIndex; // eax
  const char *v6; // r9
  unsigned int v7; // ebx
  __int64 result; // rax
  unsigned int v9; // ebx
  int Size; // eax
  unsigned int v11; // esi
  int v12; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v14; // [rsp+48h] [rbp+20h] BYREF

  v3 = a3;
  v14 = -1;
  try
  {
    WidgetIndex = SystemSettings::Personalization::LockScreenWidgetsList::GetWidgetIndex(this, a2, (int *)&v14);
    v7 = WidgetIndex;
    if ( WidgetIndex >= 0 )
    {
      v9 = v14;
      if ( (v14 & 0x80000000) == 0 )
      {
        v14 = 0;
        Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                 *((_QWORD *)this + 26),
                 &v14);
        v11 = Size;
        if ( Size >= 0 )
        {
          if ( v14 <= 0x2710 )
          {
            v12 = v9 - 1 + 2 * (v3 ^ 1);
            if ( v12 < 0 || v12 >= (int)v14 )
            {
              result = 2147942487LL;
            }
            else
            {
              *((_DWORD *)this + 66) = v9;
              SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList(this, v12);
              result = 0LL;
            }
          }
          else
          {
            result = 2147549183LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2387LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)Size);
          result = v11;
        }
      }
      else
      {
        result = 2147942487LL;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2379LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)WidgetIndex);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x967,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                           v6);
  }
  return result;
}

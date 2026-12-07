/*
 * XREFs of ?bGenColorXlate555@XEPALOBJ@@QEAAHXZ
 * Callers:
 *     ?pGetRGBXlate@XEPALOBJ@@QEAAPEAEXZ
 * Callees:
 *     ?MakeITable@@YAHPEAEPEAURGBX@@H@Z
 *     ?ulTime@XEPALOBJ@@QEAAKXZ
 *     __security_check_cookie
 *     Feature_950944058__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 __fastcall XEPALOBJ::bGenColorXlate555(XEPALOBJ *this)
{
  unsigned int v1; // ebx
  struct Gre::Base::SESSION_GLOBALS *v3; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  Gre::Base *v5; // rcx
  void *v6; // rsi
  int v7; // eax
  __int64 v8; // rdx
  Gre::Base *v9; // rcx
  int v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+24h] [rbp-24h]

  v1 = 0;
  v3 = Gre::Base::Globals(this);
  IsEnabledDeviceUsageNoInline = Feature_950944058__private_IsEnabledDeviceUsageNoInline();
  v5 = *(Gre::Base **)(*(_QWORD *)this + 104LL);
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( !v5 || v5 == *((Gre::Base **)v3 + 470) )
    {
      v6 = (void *)Win32AllocPool(0x8000LL, 1650946631LL);
      if ( v6
        && !(unsigned int)MakeITable(
                            (Gre::Base *)v6,
                            *(struct RGBX **)(*(_QWORD *)this + 112LL),
                            *(_DWORD *)(*(_QWORD *)this + 28LL)) )
      {
        memset_0(v6, 0, 0x8000uLL);
        v11 = 63731135;
        v12 = 1LL;
        RtlLogUnexpectedCodepath((__int64)&v11);
      }
      _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)this + 104LL), (__int64)v6);
    }
    else
    {
      MakeITable(v5, *(struct RGBX **)(*(_QWORD *)this + 112LL), *(_DWORD *)(*(_QWORD *)this + 28LL));
    }
    if ( *(_QWORD *)(*(_QWORD *)this + 104LL) )
    {
      v7 = XEPALOBJ::ulTime(this);
      *(_DWORD *)(v8 + 36) = v7;
      return 1;
    }
  }
  else
  {
    if ( !v5 || v5 == *((Gre::Base **)v3 + 470) )
    {
      *(_QWORD *)(*(_QWORD *)this + 104LL) = Win32AllocPool(0x8000LL, 1650946631LL);
    }
    v9 = *(Gre::Base **)(*(_QWORD *)this + 104LL);
    if ( v9 )
    {
      MakeITable(v9, *(struct RGBX **)(*(_QWORD *)this + 112LL), *(_DWORD *)(*(_QWORD *)this + 28LL));
      v1 = 1;
      *(_DWORD *)(*(_QWORD *)this + 36LL) = XEPALOBJ::ulTime(this);
    }
  }
  return v1;
}

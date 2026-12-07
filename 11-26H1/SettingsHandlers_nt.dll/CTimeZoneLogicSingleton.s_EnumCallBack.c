/*
 * XREFs of ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_InsertTimeZone@CTimeZoneLogicSingleton@@AEAAJPEAUTIME_ZONE_INFORMATION_EX@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     GetTimeZoneDisplayName
 *     GetTimeZoneInfo
 */

__int64 __fastcall CTimeZoneLogicSingleton::s_EnumCallBack(wchar_t *a1, void *a2, size_t *a3)
{
  unsigned int v4; // edi
  unsigned __int16 *v5; // rax
  unsigned __int16 *v6; // rbx
  size_t v7; // rdx
  CTimeZoneLogicSingleton *v8; // rcx
  unsigned __int64 v9; // r8
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  int v12; // [rsp+28h] [rbp-10h]

  v11 = 0LL;
  v12 = 0;
  v4 = 1;
  if ( (int)GetTimeZoneInfo(a1, (size_t)&v11, a3) >= 0 && !HIDWORD(v11) )
  {
    v5 = (unsigned __int16 *)operator new(516LL, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    if ( v5 )
    {
      if ( StringCchCopyW(v5 + 128, 0x80uLL, (size_t *)a1) >= 0 )
      {
        *((_DWORD *)v6 + 128) = v11;
        if ( (int)GetTimeZoneDisplayName(a1, v7, v6) >= 0 )
        {
          if ( (int)CTimeZoneLogicSingleton::_InsertTimeZone(v8, (struct TIME_ZONE_INFORMATION_EX *)v6, v9) >= 0 )
          {
            return v4;
          }
          v4 = 0;
        }
      }
      operator delete(v6);
      return v4;
    }
    return 0;
  }
  return v4;
}

/*
 * XREFs of ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ
 * Callers:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?GetResourceId@CDUIResourceManager@@AEAAIXZ
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 *     TlsGetValue_0
 *     TlsSetValue_0
 */

__int64 __fastcall CDUIResourceManager::_InitParserForThread(CDUIResourceManager *this)
{
  DWORD v2; // ecx
  int v3; // ebx
  _DWORD *Value_0; // rax
  _DWORD *v5; // rsi
  HWND v6; // rbx
  int v7; // edi
  __int16 ResourceId; // ax
  struct DirectUI::DUIXmlParser *v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 4);
  if ( v2 == -1 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v3 = 0;
    Value_0 = TlsGetValue_0(v2);
    if ( Value_0 )
    {
      ++Value_0[2];
    }
    else
    {
      v5 = DirectUI::HAllocAndZero((DirectUI *)0x10);
      if ( v5 )
      {
        v10 = 0LL;
        v6 = (HWND)*((_QWORD *)this + 9);
        v7 = *((_DWORD *)this + 2);
        ResourceId = CDUIResourceManager::GetResourceId(this);
        v3 = DUI_CreateParserFromResource(
               (unsigned __int16 **)&_ImageBase,
               ResourceId,
               v7,
               DEVICE_SCALE_FACTOR_INVALID,
               v6,
               &v10);
        if ( v3 >= 0 )
        {
          *(_QWORD *)v5 = v10;
          v5[2] = 1;
          if ( TlsSetValue_0(*((_DWORD *)this + 4), v5) )
          {
            return 0;
          }
          v3 = -2147467259;
          DirectUI::DUIXmlParser::Destroy((__int64)v10);
        }
        CZeroInitNew::operator delete(v5);
        TlsSetValue_0(*((_DWORD *)this + 4), 0LL);
        return (unsigned int)v3;
      }
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v3;
}

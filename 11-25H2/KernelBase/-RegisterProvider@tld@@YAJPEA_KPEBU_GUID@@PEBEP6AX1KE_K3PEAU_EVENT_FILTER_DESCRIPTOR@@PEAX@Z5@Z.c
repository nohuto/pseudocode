/*
 * XREFs of ?RegisterProvider@tld@@YAJPEA_KPEBU_GUID@@PEBEP6AX1KE_K3PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z5@Z @ 0x1801743EC
 * Callers:
 *     ??$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z @ 0x18011E2CC (--$Init@G@Provider@tld@@AEAAXPEBGPEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall tld::RegisterProvider(tld *this, const GUID *a2, const struct _GUID *a3, const unsigned __int8 *a4)
{
  unsigned int v6; // ebx
  signed int v7; // eax
  __int64 result; // rax
  ULONGLONG v9; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0;
  v9 = 0LL;
  v7 = EventRegister(
         a2,
         (PENABLECALLBACK)tld::Provider::EnableCallback,
         &`tip2::details::TestInProductionTelemetryDynamic::getProvider'::`2'::instance,
         &v9);
  if ( v7 )
  {
    if ( v7 > 0 )
      v6 = (unsigned __int16)v7 | 0x80070000;
    else
      v6 = v7;
  }
  else
  {
    EventSetInformation(v9, 2LL, a3, LOWORD(a3->Data1));
  }
  result = v6;
  *(_QWORD *)this = v9;
  return result;
}

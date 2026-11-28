/*
 * XREFs of ?_IsExtensionInExtensionVector@CPickerController@@AEAA_NPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEBG@Z @ 0x18002ED7C
 * Callers:
 *     ?_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z @ 0x180108FD0 (-_DoesFileNameExtensionMatchCurrentFilter@CPickerController@@IEAA_NPEBG@Z.c)
 *     ?GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z @ 0x1802AC8B4 (-GetPickerFileTypeFilterIndexFromExtension@CPickerController@@IEAAHPEBG@Z.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18002F100 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x1800FF9F0 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$?0$02@StringReference@Internal@Windows@@QEAA@AEAY02$$CBG@Z @ 0x1802AAEC4 (--$-0$02@StringReference@Internal@Windows@@QEAA@AEAY02$$CBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CPickerController::_IsExtensionInExtensionVector(__int64 a1, __int64 a2, const unsigned __int16 *a3)
{
  bool v4; // si
  unsigned int v5; // edi
  const unsigned __int16 *v6; // rdx
  int v7; // r14d
  HSTRING *v8; // rax
  HRESULT v9; // eax
  const WCHAR *StringRawBuffer; // rbx
  const WCHAR *v11; // rax
  unsigned int v13; // [rsp+30h] [rbp-29h] BYREF
  HSTRING string; // [rsp+38h] [rbp-21h] BYREF
  HSTRING newString; // [rsp+40h] [rbp-19h] BYREF
  HSTRING v16[4]; // [rsp+48h] [rbp-11h] BYREF
  HSTRING v17; // [rsp+68h] [rbp+Fh] BYREF

  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v16, a3);
  v4 = 0;
  v13 = 0;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v13) >= 0 )
  {
    do
    {
      if ( v4 || v5 >= v13 )
        break;
      string = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a2 + 48LL))(a2, v5, &string);
      if ( v7 >= 0 )
      {
        v8 = (HSTRING *)Windows::Internal::StringReference::StringReference(&v17, (const unsigned __int16 (*)[3])v6);
        newString = 0LL;
        v9 = WindowsTrimStringStart(string, *v8, &newString);
        v7 = Windows::Internal::String::FreeAndAssignOnSuccess(v9, newString, &string);
        if ( v7 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(v16[0], 0LL);
          v11 = WindowsGetStringRawBuffer(string, 0LL);
          v4 = CompareStringOrdinal(v11, -1, StringRawBuffer, -1, 1) == 2;
        }
      }
      Windows::Internal::String::~String((Windows::Internal::String *)&string);
      ++v5;
    }
    while ( v7 >= 0 );
  }
  return v4;
}

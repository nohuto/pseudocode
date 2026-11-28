/*
 * XREFs of ?FillFileTypesArray@@YAJPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800D5584
 * Callers:
 *     ?_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z @ 0x1802B1620 (-_GetConditionForFileTypes@CPickerController@@AEAAJW4PICKER_TYPE@@PEAPEAUICondition@@@Z.c)
 *     ?v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPEAUICondition@@@Z @ 0x1802BFCD0 (-v_GetAppExtensionListCondition@CFilePickerController@@EEAAJW4EXTENSIONLIST_PINNED_OPTION@@PEAPE.c)
 * Callees:
 *     DPA_Create @ 0x1800C3240 (DPA_Create.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C41C0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_AddFileTypeToArray@@YAJPEBGPEAV?$CDPACoTaskMem@G@@@Z @ 0x180108044 (-_AddFileTypeToArray@@YAJPEBGPEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x18010E0C4 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ??$?0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z @ 0x1802ABE0C (--$-0$01@StringReference@Internal@Windows@@QEAA@AEAY01$$CBG@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1802B9B58 (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     DPA_DeleteAllPtrs @ 0x18037C9D0 (DPA_DeleteAllPtrs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FillFileTypesArray(__int64 a1, HDPA *a2)
{
  unsigned int v4; // ecx
  int v5; // ebx
  HDPA v6; // rax
  unsigned int i; // edi
  const unsigned __int16 *v8; // rdx
  __int64 v9; // rax
  PCWSTR StringRawBuffer; // rax
  unsigned int v12; // [rsp+20h] [rbp-58h] BYREF
  HSTRING string; // [rsp+28h] [rbp-50h] BYREF
  HSTRING v14; // [rsp+30h] [rbp-48h] BYREF

  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(a2);
  v4 = 0;
  v12 = 0;
  if ( a1 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v12);
    if ( v5 < 0 )
      return (unsigned int)v5;
    v4 = v12;
  }
  else
  {
    v5 = 0;
  }
  if ( v4 )
  {
    v6 = g_pfn_DPA_Create(v4 + 1);
    *a2 = v6;
    if ( v6 )
    {
      v5 = _AddFileTypeToArray(L"*", a2);
      for ( i = 0; i < v12 && v5 >= 0; ++i )
      {
        string = 0LL;
        v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)a1 + 48LL))(a1, i, &string);
        if ( v5 >= 0 )
        {
          v9 = Windows::Internal::StringReference::StringReference(&v14, (const unsigned __int16 (*)[2])v8);
          if ( (unsigned __int8)Windows::Internal::operator==(&string, v9) )
          {
            if ( *a2 )
              g_pfn_DPA_DeleteAllPtrs(*a2);
            Windows::Internal::String::~String(&string);
            return (unsigned int)v5;
          }
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v5 = _AddFileTypeToArray(StringRawBuffer, a2);
        }
        if ( string )
          WindowsDeleteString(string);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}

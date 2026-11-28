/*
 * XREFs of ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z @ 0x1800D59A0
 * Callers:
 *     ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x1800D57A0 (-UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3.c)
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z @ 0x1803BCC0C (-_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUICo.c)
 * Callees:
 *     StringCopyWorkerW @ 0x180020AD8 (StringCopyWorkerW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$IsSubclassOf@VShellItemLink@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1800D5E3C (--$IsSubclassOf@VShellItemLink@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z @ 0x1800D5EA0 (-SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z.c)
 *     SHFormatMessageArgAlloc @ 0x1800D6468 (SHFormatMessageArgAlloc.c)
 *     ?GetNLSGrouping@@YAIXZ @ 0x1800D65C4 (-GetNLSGrouping@@YAIXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall OperationTileHeader::_UpdateHeaderElementValues(
        OperationTileHeader *this,
        __int64 a2,
        struct IShellItem *a3,
        struct IShellItem *a4,
        const struct OperationTileHeaderPart *a5)
{
  __int64 v5; // rsi
  int v7; // ebx
  __int64 v8; // r12
  DirectUI::Element **v9; // rdi
  const unsigned __int16 **v10; // r15
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  struct IShellItem *v14; // rbx
  DirectUI::Element *v15; // r14
  ShellItemLink *v16; // rsi
  const wchar_t *ContentString; // r9
  __int64 v18; // rdx
  unsigned __int16 *v19; // rcx
  __int64 v20; // r8
  DirectUI::Value *v21; // rcx
  __int64 v23; // rdx
  unsigned __int16 *v24; // rax
  __int64 v25; // r8
  __int64 v26; // rdx
  unsigned __int16 *v27; // rax
  __int64 v28; // r8
  DirectUI::Element *v29; // rbx
  const struct DirectUI::PropertyInfo *v30; // rax
  DirectUI::Element *v31; // rbx
  const struct DirectUI::PropertyInfo *v32; // rax
  LPWSTR lpNumberStr; // [rsp+20h] [rbp-E0h]
  struct IShellItem *v34; // [rsp+30h] [rbp-D0h]
  struct IShellItem *v35; // [rsp+38h] [rbp-C8h]
  NUMBERFMTW Format; // [rsp+48h] [rbp-B8h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp-90h] BYREF
  struct DirectUI::Value *v39; // [rsp+78h] [rbp-88h] BYREF
  WCHAR LCData[8]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Value[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR NumberStr[40]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v43[784]; // [rsp+130h] [rbp+30h] BYREF

  v34 = a4;
  v35 = a3;
  v5 = a2;
  v7 = 0;
  v43[0] = 0;
  v8 = 0LL;
  v9 = (DirectUI::Element **)((char *)this + 200);
  v10 = (const unsigned __int16 **)((char *)a5 + 8);
  while ( v7 >= 0 )
  {
    v11 = *((_DWORD *)v10 - 2);
    if ( !v11 )
    {
      v7 = DirectUI::Element::SetLayoutPos(*v9, -3);
      if ( v7 >= 0 )
      {
        v31 = *v9;
        v32 = DirectUI::Element::ContentProp();
        v7 = DirectUI::Element::RemoveLocalValue(v31, v32);
      }
      goto LABEL_22;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v7 = DirectUI::Element::SetContentString(*v9, *v10);
      if ( v7 >= 0 )
      {
        DirectUI::Element::SetLayoutPos(*v9, -1);
        v23 = 780LL;
        v24 = v43;
        do
        {
          if ( !*v24 )
            break;
          ++v24;
          --v23;
        }
        while ( v23 );
        if ( v23 )
        {
          v25 = (780 - v23) & -(__int64)(v23 != 0);
          StringCopyWorkerW(&v43[v25], 780 - v25, (size_t *)v25, *v10, (size_t)lpNumberStr);
        }
      }
      goto LABEL_22;
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      *(_QWORD *)&Format.NumDigits = 0LL;
      *(&Format.Grouping + 1) = 0;
      *(_QWORD *)&Format.NegativeOrder = 0LL;
      Format.Grouping = GetNLSGrouping();
      Format.lpThousandSep = LCData;
      Format.lpDecimalSep = LCData;
      GetLocaleInfoW(0x400u, 0xFu, LCData, 5);
      StringCchPrintfW(Value, 40LL, L"%I64d", v5);
      if ( !GetNumberFormatW(0x400u, 0, Value, &Format, NumberStr, 40) )
        StringCchCopyW((char *)NumberStr, 40LL, (char *)Value);
      hMem = 0LL;
      LocalFree(0LL);
      v7 = SHFormatMessageArgAlloc(1280LL, *v10, 0LL, 0LL, &hMem, NumberStr);
      if ( v7 >= 0 )
      {
        v7 = DirectUI::Element::SetContentString(*v9, (const unsigned __int16 *)hMem);
        if ( v7 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(*v9, -1);
          v26 = 780LL;
          v27 = v43;
          do
          {
            if ( !*v27 )
              break;
            ++v27;
            --v26;
          }
          while ( v26 );
          if ( v26 )
          {
            v28 = (780 - v26) & -(__int64)(v26 != 0);
            StringCopyWorkerW(&v43[v28], 780 - v28, (size_t *)v28, (STRSAFE_PCNZWCH)hMem, (size_t)lpNumberStr);
          }
        }
      }
      LocalFree(hMem);
      goto LABEL_22;
    }
    if ( (unsigned int)(v13 - 1) <= 1 )
    {
      v14 = a3;
      if ( *((_DWORD *)v10 - 2) != 3 )
        v14 = a4;
      v15 = *v9;
      v16 = 0LL;
      if ( *v9 && (unsigned int)IsSubclassOf<ShellItemLink>(*v9) )
        v16 = v15;
      if ( v14 )
      {
        v7 = ShellItemLink::SetTarget(v16, v14);
        if ( v7 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(v16, -1);
          v39 = 0LL;
          ContentString = DirectUI::Element::GetContentString(*v9, &v39);
          v18 = 780LL;
          v19 = v43;
          do
          {
            if ( !*v19 )
              break;
            ++v19;
            --v18;
          }
          while ( v18 );
          if ( v18 )
          {
            v20 = (780 - v18) & -(__int64)(v18 != 0);
            StringCopyWorkerW(&v43[v20], 780 - v20, (size_t *)v20, ContentString, (size_t)lpNumberStr);
          }
          v21 = v39;
          if ( v39 )
          {
            v39 = 0LL;
            DirectUI::Value::Release(v21);
          }
        }
      }
      else
      {
        v7 = DirectUI::Element::SetLayoutPos(*v9, -3);
        if ( v7 >= 0 )
        {
          v29 = *v9;
          v30 = DirectUI::Element::ContentProp();
          v7 = DirectUI::Element::RemoveLocalValue(v29, v30);
        }
      }
      v5 = a2;
LABEL_22:
      a3 = v35;
      a4 = v34;
    }
    ++v8;
    ++v9;
    v10 += 2;
    if ( v8 >= 5 )
    {
      if ( v7 >= 0 )
        DirectUI::Element::SetAccName(this, v43);
      return (unsigned int)v7;
    }
  }
  return (unsigned int)v7;
}

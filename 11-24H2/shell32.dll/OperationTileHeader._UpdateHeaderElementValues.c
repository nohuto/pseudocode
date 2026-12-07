/*
 * XREFs of ?_UpdateHeaderElementValues@OperationTileHeader@@AEAAJ_KPEAUIShellItem@@1QEBUOperationTileHeaderPart@@@Z
 * Callers:
 *     ?_Initialize@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@@Z
 *     ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z
 * Callees:
 *     ??$IsSubclassOf@VShellItemLink@@@@YAHPEAVElement@DirectUI@@@Z
 *     ?GetNLSGrouping@@YAIXZ
 *     ?SetTarget@ShellItemLink@@QEAAJPEAUIShellItem@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     SHFormatMessageArgAlloc
 *     StringCopyWorkerW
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
  __int64 *v9; // rdi
  __int64 *v10; // r15
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  struct IShellItem *v14; // rbx
  __int64 v15; // r14
  ShellItemLink *v16; // rsi
  const wchar_t *ContentString; // r9
  __int64 v18; // rdx
  wchar_t *v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v23; // rdx
  wchar_t *v24; // rax
  __int64 v25; // r8
  __int64 v26; // rdx
  wchar_t *v27; // rax
  __int64 v28; // r8
  __int64 v29; // rbx
  const struct DirectUI::PropertyInfo *v30; // rax
  __int64 v31; // rbx
  const struct DirectUI::PropertyInfo *v32; // rax
  LPWSTR lpNumberStr; // [rsp+20h] [rbp-E0h]
  struct IShellItem *v34; // [rsp+30h] [rbp-D0h]
  struct IShellItem *v35; // [rsp+38h] [rbp-C8h]
  NUMBERFMTW Format; // [rsp+48h] [rbp-B8h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp-90h] BYREF
  __int64 v39; // [rsp+78h] [rbp-88h] BYREF
  WCHAR LCData[8]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Value[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR NumberStr[40]; // [rsp+E0h] [rbp-20h] BYREF
  wchar_t v43[784]; // [rsp+130h] [rbp+30h] BYREF

  v34 = a4;
  v35 = a3;
  v5 = a2;
  v7 = 0;
  v43[0] = 0;
  v8 = 0LL;
  v9 = (__int64 *)((char *)this + 200);
  v10 = (__int64 *)((char *)a5 + 8);
  while ( v7 >= 0 )
  {
    v11 = *((_DWORD *)v10 - 2);
    if ( !v11 )
    {
      v7 = DirectUI::Element::SetLayoutPos(*v9, 4294967293LL);
      if ( v7 >= 0 )
      {
        v31 = *v9;
        v32 = DirectUI::Element::ContentProp();
        v7 = DirectUI::Element::RemoveLocalValue(v31, (__int64)v32);
      }
      goto LABEL_22;
    }
    v12 = v11 - 1;
    if ( !v12 )
    {
      v7 = DirectUI::Element::SetContentString(*v9, *v10);
      if ( v7 >= 0 )
      {
        DirectUI::Element::SetLayoutPos(*v9, 0xFFFFFFFFLL);
        v23 = 780LL;
        v24 = v43;
        do
        {
          if ( !*v24 )
          {
            break;
          }
          ++v24;
          --v23;
        }
        while ( v23 );
        if ( v23 )
        {
          v25 = (780 - v23) & -(__int64)(v23 != 0);
          StringCopyWorkerW(&v43[v25], 780 - v25, (size_t *)v25, (STRSAFE_PCNZWCH)*v10, (size_t)lpNumberStr);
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
      {
        StringCchCopyW((char *)NumberStr, 40LL, (char *)Value);
      }
      hMem = 0LL;
      LocalFree(0LL);
      v7 = SHFormatMessageArgAlloc(1280, (const void *)*v10, 0, 0, (WCHAR *)&hMem);
      if ( v7 >= 0 )
      {
        v7 = DirectUI::Element::SetContentString(*v9, (__int64)hMem);
        if ( v7 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(*v9, 0xFFFFFFFFLL);
          v26 = 780LL;
          v27 = v43;
          do
          {
            if ( !*v27 )
            {
              break;
            }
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
      {
        v14 = a4;
      }
      v15 = *v9;
      v16 = 0LL;
      if ( *v9 && (unsigned int)IsSubclassOf<ShellItemLink>((ShellItemLink *)*v9) )
      {
        v16 = (ShellItemLink *)v15;
      }
      if ( v14 )
      {
        v7 = ShellItemLink::SetTarget(v16, v14);
        if ( v7 >= 0 )
        {
          DirectUI::Element::SetLayoutPos((__int64)v16, 0xFFFFFFFFLL);
          v39 = 0LL;
          ContentString = (const wchar_t *)DirectUI::Element::GetContentString(*v9, (__int64)&v39);
          v18 = 780LL;
          v19 = v43;
          do
          {
            if ( !*v19 )
            {
              break;
            }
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
        v7 = DirectUI::Element::SetLayoutPos(*v9, 4294967293LL);
        if ( v7 >= 0 )
        {
          v29 = *v9;
          v30 = DirectUI::Element::ContentProp();
          v7 = DirectUI::Element::RemoveLocalValue(v29, (__int64)v30);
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
      {
        DirectUI::Element::SetAccName((__int64)this, (__int64)v43);
      }
      return (unsigned int)v7;
    }
  }
  return (unsigned int)v7;
}

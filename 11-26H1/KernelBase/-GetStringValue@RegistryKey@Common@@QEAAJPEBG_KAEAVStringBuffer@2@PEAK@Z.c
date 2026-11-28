/*
 * XREFs of ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x180067EA0
 * Callers:
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x1800548A0 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x1800681E4 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     GetExtensionApplicationUserModelId @ 0x18009C220 (GetExtensionApplicationUserModelId.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x18012FA04 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     LogInboxPackagePreRegisterInfoFromRegistry @ 0x180151734 (LogInboxPackagePreRegisterInfoFromRegistry.c)
 *     AppXLookupPerMachineValue @ 0x180159FD8 (AppXLookupPerMachineValue.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180058700 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x180058810 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 */

int __fastcall Common::RegistryKey::GetStringValue(
        Common::RegistryKey *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        struct Common::StringBuffer *a4,
        LPDWORD lpType)
{
  DWORD *v5; // r15
  Common::RegistryKey *v9; // r10
  BYTE *lpData; // rdi
  unsigned int v11; // esi
  HKEY v12; // rcx
  int result; // eax
  unsigned int v14; // r8d
  __int64 v15; // rbx
  bool v16; // zf
  unsigned int v17; // eax
  unsigned int v18; // edi
  void *v19; // rcx
  int v20; // eax
  unsigned int v21; // esi
  _WORD *v22; // rcx
  unsigned int v23; // eax
  int v24; // eax
  unsigned int v25; // edx
  int v26; // esi
  __int64 v27; // r9
  __int64 v28; // rdx
  int v29; // eax
  void *v30; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  _WORD *cbData; // [rsp+88h] [rbp+20h] BYREF

  v5 = lpType;
  v9 = this;
  while ( 1 )
  {
    lpData = (BYTE *)*((_QWORD *)a4 + 1);
    if ( lpData )
    {
      v11 = 1;
      if ( *((_DWORD *)a4 + 4) )
        v11 = *((_DWORD *)a4 + 4);
    }
    else
    {
      v11 = 0;
    }
    v12 = *(HKEY *)v9;
    LODWORD(cbData) = 2 * v11;
    result = RegQueryValueExW(v12, a2, 0LL, v5, lpData, (LPDWORD)&cbData);
    if ( result && result != 234 )
    {
      LODWORD(v15) = 0;
      goto LABEL_12;
    }
    if ( v5 && *v5 > 2 && *v5 != 7 )
      return -2147023092;
    if ( ((unsigned __int8)cbData & 1) != 0 )
      return -2147024883;
    v14 = (unsigned int)cbData >> 1;
    if ( !((unsigned int)cbData >> 1) )
    {
      LODWORD(v15) = 0;
LABEL_12:
      v16 = result == 0;
      if ( result <= 0 )
        goto LABEL_15;
      goto LABEL_13;
    }
    if ( result || !lpData )
    {
      LODWORD(v15) = v14 - 1;
      goto LABEL_12;
    }
    v15 = v14 - 1;
    if ( !*(_WORD *)&lpData[2 * v15] )
      goto LABEL_14;
    LODWORD(v15) = v14 + 1;
    if ( v14 + 1 <= v11 )
    {
      LODWORD(v15) = (unsigned int)cbData >> 1;
      *(_WORD *)&lpData[2 * v14] = 0;
      goto LABEL_14;
    }
    LOWORD(result) = 234;
LABEL_13:
    result = (unsigned __int16)result | 0x80070000;
LABEL_14:
    v16 = result == 0;
LABEL_15:
    if ( v16 )
      break;
    if ( result != -2147024662 )
      return result;
LABEL_22:
    if ( (unsigned int)v15 > a3 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D7,
        (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)0x80072023LL);
      return -2147016669;
    }
    if ( (unsigned int)v15 > 0x3FFFFFFF )
    {
      v21 = -2147023613;
      v28 = 466LL;
      v27 = 2147943683LL;
      goto LABEL_42;
    }
    if ( (_DWORD)v15 )
    {
      v17 = *((_DWORD *)a4 + 4);
      v18 = v15 + 1;
      v9 = this;
      if ( (_DWORD)v15 + 1 != v17 )
      {
        v19 = (void *)*((_QWORD *)a4 + 1);
        cbData = 0LL;
        v20 = CommonHeapReAllocDefault(v19, 2LL * v17, 2LL * v18, (void **)&cbData);
        v21 = v20;
        if ( v20 < 0 )
        {
          v27 = (unsigned int)v20;
          v28 = 499LL;
LABEL_42:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v28,
            (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
            (const char *)v27);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2D8,
            (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)v21);
          return v21;
        }
        v22 = cbData;
        v23 = *(_DWORD *)a4;
        v9 = this;
        *((_QWORD *)a4 + 1) = cbData;
        *((_DWORD *)a4 + 4) = v18;
        if ( v23 > (unsigned int)v15 )
        {
          *(_DWORD *)a4 = v15;
          v22[(unsigned int)v15] = 0;
        }
        else if ( v23 < (unsigned int)v15 && !v23 )
        {
          *v22 = 0;
        }
      }
    }
    else
    {
      v30 = (void *)*((_QWORD *)a4 + 1);
      if ( v30 )
      {
        Common::GlobalHeap::Free(v30);
        *((_QWORD *)a4 + 1) = 0LL;
        *(_DWORD *)a4 = 0;
      }
      v9 = this;
      *((_DWORD *)a4 + 4) = 0;
    }
  }
  if ( (unsigned int)v15 > v11 )
    goto LABEL_22;
  if ( (unsigned int)v15 > a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D1,
      (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
      (const char *)0x80072023LL);
    return -2147016669;
  }
  else
  {
    v24 = *((_DWORD *)a4 + 4);
    v25 = 0;
    if ( v24 )
      v25 = v24 - 1;
    if ( (unsigned int)v15 <= v25 || (v29 = Common::StringBuffer::SetCapacity(a4, v15), v26 = v29, v29 >= 0) )
    {
      *(_DWORD *)a4 = v15;
      if ( (_DWORD)v15 )
        *(_WORD *)(*((_QWORD *)a4 + 1) + 2LL * (unsigned int)v15) = 0;
      return 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x235,
        (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v29);
    }
    return v26;
  }
}

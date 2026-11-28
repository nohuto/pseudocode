/*
 * XREFs of ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18004E760
 * Callers:
 *     GetExtensionApplicationUserModelId @ 0x180043A30 (GetExtensionApplicationUserModelId.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180086D78 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800A6EB0 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18011B838 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     LogInboxPackagePreRegisterInfoFromRegistry @ 0x180149140 (LogInboxPackagePreRegisterInfoFromRegistry.c)
 *     AppXLookupPerMachineValue @ 0x180152658 (AppXLookupPerMachineValue.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x180154F90 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 * Callees:
 *     RegQueryValueExW @ 0x18004D790 (RegQueryValueExW.c)
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x18004E4D0 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18004E550 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

int __fastcall Common::RegistryKey::GetStringValue(
        Common::RegistryKey *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        struct Common::StringBuffer *a4,
        LPDWORD lpType)
{
  DWORD *v5; // r12
  BYTE *v8; // rdi
  unsigned int v9; // esi
  HKEY v10; // rcx
  __int64 v11; // rbx
  int result; // eax
  unsigned int v13; // edx
  bool v14; // zf
  unsigned int v15; // eax
  unsigned int v16; // edi
  void *v17; // rcx
  int v18; // eax
  unsigned int v19; // esi
  _WORD *v20; // rcx
  unsigned int v21; // eax
  int v22; // edx
  unsigned int v23; // ecx
  int v24; // esi
  __int64 v25; // r9
  __int64 v26; // rdx
  int v27; // eax
  void *v28; // rcx
  int lpData; // [rsp+20h] [rbp-48h]
  int lpDataa; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  Common::RegistryKey *v32; // [rsp+70h] [rbp+8h]
  const unsigned __int16 *v33; // [rsp+78h] [rbp+10h]
  _WORD *cbData; // [rsp+88h] [rbp+20h] BYREF

  v33 = a2;
  v32 = this;
  v5 = lpType;
  while ( 1 )
  {
    v8 = (BYTE *)*((_QWORD *)a4 + 1);
    if ( v8 )
    {
      v9 = 1;
      if ( *((_DWORD *)a4 + 4) )
        v9 = *((_DWORD *)a4 + 4);
    }
    else
    {
      v9 = 0;
    }
    v10 = *(HKEY *)this;
    LODWORD(cbData) = 2 * v9;
    LODWORD(v11) = 0;
    result = RegQueryValueExW(v10, a2, 0LL, v5, v8, (LPDWORD)&cbData);
    if ( !result || result == 234 )
      break;
    if ( result > 0 )
      goto LABEL_13;
LABEL_16:
    if ( result != -2147024662 )
      return result;
LABEL_22:
    if ( (unsigned int)v11 > a3 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D7,
        (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)0x80072023LL,
        lpData);
      return -2147016669;
    }
    if ( (unsigned int)v11 > 0x3FFFFFFF )
    {
      v19 = -2147023613;
      v26 = 466LL;
      v25 = 2147943683LL;
      goto LABEL_43;
    }
    if ( (_DWORD)v11 )
    {
      v15 = *((_DWORD *)a4 + 4);
      v16 = v11 + 1;
      if ( (_DWORD)v11 + 1 != v15 )
      {
        v17 = (void *)*((_QWORD *)a4 + 1);
        cbData = 0LL;
        v18 = CommonHeapReAllocDefault(v17, 2LL * v15, 2LL * v16, (void **)&cbData);
        v19 = v18;
        if ( v18 < 0 )
        {
          v25 = (unsigned int)v18;
          v26 = 499LL;
LABEL_43:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v26,
            (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
            (const char *)v25,
            lpData);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2D8,
            (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
            (const char *)v19,
            lpDataa);
          return v19;
        }
        v20 = cbData;
        v21 = *(_DWORD *)a4;
        *((_QWORD *)a4 + 1) = cbData;
        *((_DWORD *)a4 + 4) = v16;
        if ( v21 > (unsigned int)v11 )
        {
          *(_DWORD *)a4 = v11;
          v20[(unsigned int)v11] = 0;
        }
        else if ( v21 < (unsigned int)v11 && !v21 )
        {
          *v20 = 0;
        }
      }
      a2 = v33;
      this = v32;
    }
    else
    {
      v28 = (void *)*((_QWORD *)a4 + 1);
      if ( v28 )
      {
        Common::GlobalHeap::Free(v28);
        *((_QWORD *)a4 + 1) = 0LL;
        *(_DWORD *)a4 = 0;
      }
      a2 = v33;
      this = v32;
      *((_DWORD *)a4 + 4) = 0;
    }
  }
  if ( v5 && *v5 > 2 && *v5 != 7 )
    return -2147023092;
  if ( ((unsigned __int8)cbData & 1) != 0 )
    return -2147024883;
  v13 = (unsigned int)cbData >> 1;
  if ( !((unsigned int)cbData >> 1) )
    goto LABEL_12;
  if ( result || !v8 )
  {
    --v13;
    goto LABEL_12;
  }
  v11 = v13 - 1;
  if ( *(_WORD *)&v8[2 * v11] )
  {
    if ( v13 + 1 <= v9 )
    {
      *(_WORD *)&v8[2 * v13] = 0;
      LODWORD(v11) = v13;
      goto LABEL_14;
    }
    ++v13;
    result = 234;
LABEL_12:
    LODWORD(v11) = v13;
    v14 = result == 0;
    if ( result <= 0 )
      goto LABEL_15;
LABEL_13:
    result = (unsigned __int16)result | 0x80070000;
  }
LABEL_14:
  v14 = result == 0;
LABEL_15:
  if ( !v14 )
    goto LABEL_16;
  if ( (unsigned int)v11 > v9 )
    goto LABEL_22;
  if ( (unsigned int)v11 > a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D1,
      (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
      (const char *)0x80072023LL,
      lpData);
    return -2147016669;
  }
  else
  {
    v22 = *((_DWORD *)a4 + 4);
    v23 = 0;
    if ( v22 )
      v23 = v22 - 1;
    if ( (unsigned int)v11 <= v23 || (v27 = Common::StringBuffer::SetCapacity(a4, v11), v24 = v27, v27 >= 0) )
    {
      *(_DWORD *)a4 = v11;
      if ( (_DWORD)v11 )
        *(_WORD *)(*((_QWORD *)a4 + 1) + 2LL * (unsigned int)v11) = 0;
      return 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x235,
        (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v27,
        lpData);
    }
    return v24;
  }
}

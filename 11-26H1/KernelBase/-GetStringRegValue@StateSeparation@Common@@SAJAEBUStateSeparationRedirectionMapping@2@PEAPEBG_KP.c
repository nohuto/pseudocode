/*
 * XREFs of ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x1800C9140
 * Callers:
 *     GetAppModelVersion @ 0x180156D40 (GetAppModelVersion.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x180058700 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x180058810 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x180058890 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 */

__int64 __fastcall Common::StateSeparation::GetStringRegValue(
        const struct Common::StateSeparationRedirectionMapping *a1,
        const unsigned __int16 **a2,
        BYTE *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned __int16 **a6)
{
  int RegKeyContainingValue; // ebx
  BYTE *lpData; // rsi
  unsigned int v9; // r13d
  unsigned int v10; // r15d
  unsigned int v11; // r14d
  unsigned int v12; // ecx
  int v13; // ecx
  LSTATUS Value; // eax
  int v15; // ebx
  unsigned int v16; // edx
  __int64 v17; // rdi
  int v18; // eax
  unsigned int v19; // ecx
  HKEY v20; // rcx
  __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // eax
  HKEY hKey; // [rsp+30h] [rbp-30h] BYREF
  LPBYTE v26[2]; // [rsp+38h] [rbp-28h] BYREF
  int v27; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  BYTE *cbData; // [rsp+90h] [rbp+30h] BYREF

  cbData = a3;
  hKey = 0LL;
  RegKeyContainingValue = Common::StateSeparation::GetRegKeyContainingValue(
                            a1,
                            a2,
                            (__int64)a3,
                            a4,
                            a5,
                            (HANDLE *)&hKey);
  if ( RegKeyContainingValue < 0 )
  {
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    return (unsigned int)RegKeyContainingValue;
  }
  *(_OWORD *)v26 = 0LL;
  lpData = 0LL;
  v9 = 0;
LABEL_3:
  v10 = 0;
  v27 = 0;
  while ( 1 )
  {
    if ( lpData )
    {
      v11 = 1;
      if ( v10 )
        v11 = v10;
      v12 = 0;
      if ( v10 )
        v12 = v10 - 1;
      v13 = 2 * v12 + 2;
    }
    else
    {
      v11 = 0;
      v13 = 0;
    }
    LODWORD(cbData) = v13;
    Value = RegQueryValueExW(hKey, a4, 0LL, 0LL, lpData, (LPDWORD)&cbData);
    v15 = Value;
    if ( !Value || Value == 234 )
    {
      if ( ((unsigned __int8)cbData & 1) != 0 )
      {
        v15 = -2147024883;
        goto LABEL_41;
      }
      v16 = (unsigned int)cbData >> 1;
      if ( !((unsigned int)cbData >> 1) )
      {
        LODWORD(v17) = 0;
        goto LABEL_16;
      }
      if ( Value || !lpData )
      {
        LODWORD(v17) = v16 - 1;
LABEL_16:
        if ( Value <= 0 )
          goto LABEL_19;
LABEL_17:
        v15 = (unsigned __int16)v15;
LABEL_18:
        v15 |= 0x80070000;
        goto LABEL_19;
      }
      v17 = v16 - 1;
      if ( *(_WORD *)&lpData[2 * v17] )
      {
        LODWORD(v17) = v16 + 1;
        if ( v16 + 1 > v11 )
        {
          LOWORD(v15) = 234;
          goto LABEL_17;
        }
        LODWORD(v17) = (unsigned int)cbData >> 1;
        *(_WORD *)&lpData[2 * v16] = 0;
      }
    }
    else
    {
      LODWORD(v17) = 0;
      if ( Value > 0 )
      {
        v15 = (unsigned __int16)Value;
        goto LABEL_18;
      }
    }
LABEL_19:
    if ( !v15 )
      break;
    if ( v15 != -2147024662 )
      goto LABEL_41;
LABEL_26:
    if ( (unsigned int)v17 > 0x3FFFFFFF )
    {
      v15 = -2147023613;
      v23 = 466LL;
      v22 = 2147943683LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)v22);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D8,
        (int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)v15);
LABEL_47:
      if ( lpData )
        Common::GlobalHeap::Free(lpData);
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      return (unsigned int)v15;
    }
    if ( !(_DWORD)v17 )
    {
      if ( lpData )
      {
        Common::GlobalHeap::Free(lpData);
        lpData = 0LL;
        v9 = 0;
        v26[1] = 0LL;
        LODWORD(v26[0]) = 0;
      }
      goto LABEL_3;
    }
    if ( (_DWORD)v17 + 1 != v10 )
    {
      cbData = 0LL;
      v18 = CommonHeapReAllocDefault(lpData, 2LL * v10, 2LL * (unsigned int)(v17 + 1), (void **)&cbData);
      v15 = v18;
      if ( v18 < 0 )
      {
        v22 = (unsigned int)v18;
        v23 = 499LL;
        goto LABEL_46;
      }
      lpData = cbData;
      v10 = v17 + 1;
      v26[1] = cbData;
      v27 = v17 + 1;
      if ( v9 > (unsigned int)v17 )
      {
        v9 = v17;
        LODWORD(v26[0]) = v17;
        *(_WORD *)&cbData[2 * (unsigned int)v17] = 0;
      }
      else if ( v9 < (unsigned int)v17 && !v9 )
      {
        *(_WORD *)cbData = 0;
      }
    }
  }
  if ( (unsigned int)v17 > v11 )
    goto LABEL_26;
  v19 = 0;
  if ( v10 )
    v19 = v10 - 1;
  if ( (unsigned int)v17 > v19 )
  {
    v24 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v26, v17);
    v15 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x235,
        (int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v24);
      lpData = v26[1];
      goto LABEL_41;
    }
    lpData = v26[1];
  }
  if ( (_DWORD)v17 )
    *(_WORD *)&lpData[2 * (unsigned int)v17] = 0;
  v15 = 0;
LABEL_41:
  if ( v15 < 0 )
    goto LABEL_47;
  v20 = hKey;
  *a6 = (unsigned __int16 *)lpData;
  if ( (unsigned __int64)v20 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v20);
  return 0LL;
}

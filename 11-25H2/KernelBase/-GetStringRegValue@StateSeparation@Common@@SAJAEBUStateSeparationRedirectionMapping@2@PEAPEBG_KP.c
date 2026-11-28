/*
 * XREFs of ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x180080330
 * Callers:
 *     GetAppModelVersion @ 0x18014EC00 (GetAppModelVersion.c)
 * Callees:
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     RegQueryValueExW @ 0x18004D790 (RegQueryValueExW.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18004DE80 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x18004E4D0 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18004E550 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Common::StateSeparation::GetStringRegValue(
        const struct Common::StateSeparationRedirectionMapping *a1,
        const unsigned __int16 **a2,
        __int64 a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned __int16 **a6)
{
  int RegKeyContainingValue; // ebx
  unsigned int v8; // r14d
  BYTE *v9; // rsi
  unsigned int v10; // r13d
  int v11; // eax
  unsigned int v12; // r15d
  __int64 v13; // rdi
  LSTATUS Value; // eax
  int v15; // ebx
  unsigned int v16; // ecx
  bool v17; // zf
  int v18; // eax
  unsigned int v19; // r14d
  HKEY v20; // rcx
  __int64 v22; // r9
  __int64 v23; // rdx
  int v24; // eax
  int lpData; // [rsp+20h] [rbp-48h]
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF
  void *v27; // [rsp+38h] [rbp-30h] BYREF
  LPBYTE v28[2]; // [rsp+40h] [rbp-28h] BYREF
  int v29; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+20h]
  __int64 cbData; // [rsp+A0h] [rbp+38h] BYREF

  cbData = a3;
  hKey = 0LL;
  RegKeyContainingValue = Common::StateSeparation::GetRegKeyContainingValue(a1, a2, a3, a4, a5, (HANDLE *)&hKey);
  if ( RegKeyContainingValue < 0 )
  {
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    return (unsigned int)RegKeyContainingValue;
  }
  v8 = 0;
  *(_OWORD *)v28 = 0LL;
  v9 = 0LL;
  v10 = 0;
  v29 = 0;
  while ( 1 )
  {
    if ( v9 )
    {
      v11 = v8 ? v8 - 1 : 0;
      v12 = v11 + 1;
    }
    else
    {
      v12 = 0;
    }
    LODWORD(v13) = 0;
    LODWORD(cbData) = 2 * v12;
    Value = RegQueryValueExW(hKey, a4, 0LL, 0LL, v9, (LPDWORD)&cbData);
    v15 = Value;
    if ( !Value || Value == 234 )
      break;
    if ( Value > 0 )
    {
      v15 = (unsigned __int16)Value;
LABEL_17:
      v15 |= 0x80070000;
      goto LABEL_18;
    }
LABEL_20:
    if ( v15 != -2147024662 )
      goto LABEL_40;
LABEL_26:
    if ( (unsigned int)v13 > 0x3FFFFFFF )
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
      if ( v9 )
        Common::GlobalHeap::Free(v9);
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      return (unsigned int)v15;
    }
    if ( (_DWORD)v13 )
    {
      if ( (_DWORD)v13 + 1 != v8 )
      {
        v27 = 0LL;
        v18 = CommonHeapReAllocDefault(v9, 2LL * v8, 2LL * (unsigned int)(v13 + 1), &v27);
        v15 = v18;
        if ( v18 < 0 )
        {
          v22 = (unsigned int)v18;
          v23 = 499LL;
          goto LABEL_46;
        }
        v9 = (BYTE *)v27;
        v8 = v13 + 1;
        v28[1] = (LPBYTE)v27;
        v29 = v13 + 1;
        if ( v10 > (unsigned int)v13 )
        {
          v10 = v13;
          LODWORD(v28[0]) = v13;
          *((_WORD *)v27 + (unsigned int)v13) = 0;
        }
        else if ( v10 < (unsigned int)v13 && !v10 )
        {
          *(_WORD *)v27 = 0;
        }
      }
    }
    else
    {
      if ( v9 )
      {
        Common::GlobalHeap::Free(v9);
        v9 = 0LL;
        v28[1] = 0LL;
        v10 = 0;
        LODWORD(v28[0]) = 0;
      }
      v8 = 0;
      v29 = 0;
    }
  }
  if ( (cbData & 1) != 0 )
  {
    v15 = -2147024883;
    goto LABEL_40;
  }
  v16 = (unsigned int)cbData >> 1;
  if ( !((unsigned int)cbData >> 1) )
  {
LABEL_15:
    LODWORD(v13) = v16;
    v17 = v15 == 0;
    if ( v15 <= 0 )
      goto LABEL_19;
    v15 = (unsigned __int16)v15;
    goto LABEL_17;
  }
  if ( Value || !v9 )
  {
    --v16;
    goto LABEL_15;
  }
  v13 = v16 - 1;
  if ( *(_WORD *)&v9[2 * v13] )
  {
    if ( v16 + 1 > v12 )
    {
      ++v16;
      v15 = 234;
      goto LABEL_15;
    }
    LODWORD(v13) = (unsigned int)cbData >> 1;
    *(_WORD *)&v9[2 * v16] = 0;
  }
LABEL_18:
  v17 = v15 == 0;
LABEL_19:
  if ( !v17 )
    goto LABEL_20;
  if ( (unsigned int)v13 > v12 )
    goto LABEL_26;
  if ( v8 )
    v19 = v8 - 1;
  else
    v19 = 0;
  if ( (unsigned int)v13 > v19 )
  {
    v24 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v28, v13);
    v15 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x235,
        (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v24,
        lpData);
      v9 = v28[1];
      goto LABEL_40;
    }
    v9 = v28[1];
  }
  if ( (_DWORD)v13 )
    *(_WORD *)&v9[2 * (unsigned int)v13] = 0;
  v15 = 0;
LABEL_40:
  if ( v15 < 0 )
    goto LABEL_47;
  v20 = hKey;
  *a6 = (unsigned __int16 *)v9;
  if ( (unsigned __int64)v20 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v20);
  return 0LL;
}

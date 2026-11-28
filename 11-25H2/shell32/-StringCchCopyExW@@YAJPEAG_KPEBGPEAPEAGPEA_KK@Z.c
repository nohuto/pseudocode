/*
 * XREFs of ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1800B60BC
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1800B4EC0 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 *     ?_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z @ 0x1800B5F80 (-_GetRoot@CRegSupport@@MEAAPEBGPEAGK@Z.c)
 *     ?CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z @ 0x1801C7950 (-CPL_ParseToSeparator@@YAPEBGPEAGPEBG_KH@Z.c)
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x180294664 (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 *     ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x1803E8EDC (-BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z.c)
 *     ?GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z @ 0x18040BC0C (-GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z.c)
 *     ?_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z @ 0x18041CAB8 (-_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z.c)
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x18041F8C0 (-_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z.c)
 *     ?AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z @ 0x1805528C0 (-AppendScreenResStringForDpi@@YAJPEBGKHPEAGK@Z.c)
 *     ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x1805BE5C4 (-GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z @ 0x1805C4EBC (-_GetMetadataIcon@CMtPtLocal@@AEAAHPEAGK@Z.c)
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z @ 0x1805C5FB8 (-_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z.c)
 *     ?GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z @ 0x1805DEBC0 (-GetData@CFTAssocInfo@@UEAAJKPEAEPEAK@Z.c)
 * Callees:
 *     StringExHandleOtherFlagsW @ 0x1800B68E8 (StringExHandleOtherFlagsW.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall StringCchCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        DWORD dwFlags)
{
  wchar_t *v6; // r10
  __int64 v8; // rbx
  STRSAFE_LPWSTR v9; // rsi
  size_t v10; // rdi
  const unsigned __int16 *v11; // rax
  size_t v12; // r9
  wchar_t v13; // ax
  STRSAFE_LPWSTR v14; // rax
  __int64 v15; // rcx
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-48h] BYREF
  size_t pcchRemaining[8]; // [rsp+38h] [rbp-40h] BYREF

  v6 = pszDest;
  LODWORD(v8) = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && a2 || a2 > 0x7FFFFFFF )
      LODWORD(v8) = -2147024809;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    LODWORD(v8) = -2147024809;
  }
  if ( (int)v8 >= 0 )
  {
    ppszDestEnd = pszDest;
    v9 = pszDest;
    pcchRemaining[0] = a2;
    v10 = a2;
    if ( (dwFlags & 0x100) != 0 )
    {
      v11 = &pszStart;
      if ( a3 )
        v11 = a3;
      a3 = v11;
    }
    v8 = 0LL;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      LODWORD(v8) = -2147024809;
      if ( a2 )
        *pszDest = 0;
    }
    else if ( a2 )
    {
      v12 = a2;
      a3 = (const unsigned __int16 *)((char *)a3 - (__int64)pszDest);
      do
      {
        if ( !(2147483646 - a2 + v12) )
          break;
        v13 = *(STRSAFE_LPWSTR)((char *)pszDest + (_QWORD)a3);
        if ( !v13 )
          break;
        *pszDest = v13;
        ++v8;
        ++pszDest;
        --v12;
      }
      while ( v12 );
      v14 = pszDest - 1;
      if ( v12 )
        v14 = pszDest;
      v15 = v8 - 1;
      if ( v12 )
        v15 = v8;
      *v14 = 0;
      v9 = &v6[v15];
      ppszDestEnd = v9;
      v10 = a2 - v15;
      pcchRemaining[0] = a2 - v15;
      LODWORD(v8) = v12 == 0 ? 0x8007007A : 0;
      if ( v12 )
      {
        if ( (dwFlags & 0x200) != 0 && v10 > 1 && 2 * v10 > 2 )
          memset_0(v9 + 1, (unsigned __int8)dwFlags, 2 * v10 - 2);
        goto LABEL_30;
      }
    }
    else
    {
      if ( !*a3 )
        goto LABEL_30;
      LODWORD(v8) = pszDest != 0LL ? -2147024774 : -2147024809;
    }
    if ( (dwFlags & 0x1C00) != 0 && a2 )
    {
      StringExHandleOtherFlagsW(v6, 2 * a2, (size_t)a3, &ppszDestEnd, pcchRemaining, dwFlags);
      v9 = ppszDestEnd;
      v10 = pcchRemaining[0];
    }
    if ( (_DWORD)v8 != -2147024774 )
      return (unsigned int)v8;
LABEL_30:
    if ( a4 )
      *a4 = v9;
    if ( a5 )
      *a5 = v10;
    return (unsigned int)v8;
  }
  if ( a2 )
    *pszDest = 0;
  return (unsigned int)v8;
}

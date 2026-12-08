/*
 * XREFs of ?IsValidIFIMETRICS@@YA_NPEBU_IFIMETRICS@@K@Z
 * Callers:
 *     ?ProbeAndReadIFIMETRICS@@YAPEAU_IFIMETRICS@@PEAU1@H_K@Z
 * Callees:
 *     ?IsValidAXESLISTW@@YA_NPEBXKJ@Z
 *     ?IsValidDESIGNVECTOR@@YA_NPEBXKJ@Z
 *     ?IsValidFONTSIM@@YA_NPEBXKJ@Z
 *     ?IsValidString@@YA_NPEBXKJ@Z
 *     Feature_514740536__private_IsEnabledDeviceUsageNoInline
 *     IsValidMultiSz
 */

bool __fastcall IsValidIFIMETRICS(const struct _IFIMETRICS *a1, unsigned int a2)
{
  unsigned __int64 v2; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  PTRDIFF dpwszFamilyName; // r8d
  char valid; // al
  char *v7; // rcx
  char *v8; // rcx
  char *v9; // rcx
  unsigned __int64 dpCharSets; // rax
  _BYTE *v11; // rdx
  int v12; // ecx
  unsigned __int64 cjIfiExtra; // rdx
  unsigned __int64 v15; // rdx

  v2 = a2;
  if ( a2 < 0xC0 || a1->cjThis != a2 )
  {
    return 0;
  }
  IsEnabledDeviceUsageNoInline = Feature_514740536__private_IsEnabledDeviceUsageNoInline();
  dpwszFamilyName = a1->dpwszFamilyName;
  if ( IsEnabledDeviceUsageNoInline && (a1->flInfo & 0x8000000) != 0 )
  {
    valid = IsValidMultiSz((__int64)a1, v2, dpwszFamilyName);
  }
  else
  {
    valid = IsValidString((char *)a1, v2, dpwszFamilyName);
  }
  if ( !valid
    || !IsValidString((char *)a1, v2, a1->dpwszStyleName)
    || !IsValidString(v7, v2, a1->dpwszFaceName)
    || !IsValidString(v8, v2, a1->dpwszUniqueName)
    || !IsValidFONTSIM(v9, v2, a1->dpFontSim) )
  {
    return 0;
  }
  dpCharSets = a1->dpCharSets;
  if ( (_DWORD)dpCharSets )
  {
    if ( (dpCharSets & 0x80000000) == 0LL && dpCharSets < v2 )
    {
      v11 = (char *)a1 + dpCharSets;
      v12 = 0;
      while ( a1->dpCharSets + (__int64)v12 < v2 )
      {
        if ( *v11 != 1 )
        {
          ++v12;
          ++v11;
          if ( v12 < 16 )
          {
            continue;
          }
        }
        goto LABEL_19;
      }
    }
    return 0;
  }
LABEL_19:
  cjIfiExtra = a1->cjIfiExtra;
  if ( !(_DWORD)cjIfiExtra )
  {
    return 1;
  }
  if ( cjIfiExtra > v2 - 192 )
  {
    return 0;
  }
  if ( (unsigned int)cjIfiExtra >= 0x14 )
  {
    if ( !IsValidAXESLISTW((char *)a1, v2, a1[1].dpwszFaceName) )
    {
      return 0;
    }
  }
  else
  {
    if ( (_DWORD)cjIfiExtra == 4 )
    {
      return 1;
    }
    if ( (_DWORD)cjIfiExtra == 8 || (_DWORD)cjIfiExtra == 12 )
    {
      goto LABEL_29;
    }
    if ( (_DWORD)cjIfiExtra != 16 )
    {
      return 0;
    }
  }
  if ( !IsValidDESIGNVECTOR((char *)a1, v2, a1[1].dpwszStyleName) )
  {
    return 0;
  }
LABEL_29:
  v15 = a1[1].cjIfiExtra;
  return !(_DWORD)v15 || (int)v15 > 0 && v15 < v2 && v2 > 0x18 && v15 < v2 - 24 && (((_BYTE)a1 + (_BYTE)v15) & 3) == 0;
}

/*
 * XREFs of ?InitVariantFromRegistry@@YAJPEAUHKEY__@@PEBGPEAUtagVARIANT@@@Z @ 0x1803AA144
 * Callers:
 *     ?_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVARIANT@@@Z @ 0x1803AB3FC (-_GetExtPropVariantFromCachedName@CControlPanelFolder@@AEAAJHAEBU_tagpropertykey@@PEAGHPEAUtagVA.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall InitVariantFromRegistry(HKEY hkey, LPCWSTR pszValue, struct tagVARIANT *a3)
{
  LSTATUS ValueW; // eax
  signed int v7; // ebx
  LSTATUS v8; // eax
  UINT v9; // edx
  BSTR v10; // rax
  DWORD pcbData; // [rsp+40h] [rbp-20h] BYREF
  DWORD pdwType; // [rsp+44h] [rbp-1Ch] BYREF
  LONG pvData; // [rsp+48h] [rbp-18h] BYREF

  pcbData = 4;
  pvData = 0;
  pdwType = 0;
  *(_OWORD *)&a3->vt = 0LL;
  a3->pRecInfo = 0LL;
  ValueW = SHRegGetValueW(hkey, 0LL, pszValue, 0xFFFF, &pdwType, &pvData, &pcbData);
  v7 = ValueW;
  if ( ValueW > 0 )
    v7 = (unsigned __int16)ValueW | 0x80070000;
  if ( (int)(v7 + 0x80000000) < 0 || v7 == -2147024662 )
  {
    switch ( pdwType )
    {
      case 1u:
      case 2u:
        v9 = pcbData;
        if ( pcbData <= 0x208 )
        {
          v9 = 520;
          pcbData = 520;
        }
        v10 = SysAllocStringByteLen(0LL, v9);
        a3->llVal = (LONGLONG)v10;
        if ( v10 )
        {
          v7 = SHLoadRegUIStringW(hkey, pszValue, v10, pcbData >> 1);
          if ( v7 < 0 )
          {
            SysFreeString(a3->bstrVal);
            a3->llVal = 0LL;
          }
          else
          {
            a3->vt = 8;
          }
        }
        else
        {
          v7 = -2147024882;
        }
        break;
      case 4u:
        a3->lVal = pvData;
        a3->vt = 19;
        break;
      case 0xBu:
        v8 = SHRegGetValueW(hkey, 0LL, pszValue, 72, 0LL, &a3->decVal.8, &pcbData);
        v7 = v8;
        if ( v8 > 0 )
          v7 = (unsigned __int16)v8 | 0x80070000;
        if ( v7 >= 0 )
          a3->vt = 21;
        break;
      default:
        v7 = -2147467263;
        break;
    }
  }
  return (unsigned int)v7;
}

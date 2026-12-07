/*
 * XREFs of ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 * Callers:
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z
 *     ?_Initialize@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUHKEY__@@PEBG@Z
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?_IsMenuHandlerRegisteredForNativeCpu@@YA_NPEBG@Z
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z
 *     ?ApplyGroupPolicy@CDefaultAssociationsProfileHandler@@AEAAJXZ
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ
 *     ?GetAppItemForDefaultHandler@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetUserAssociationChoice@@YAJW4UCTYPE@@PEBGW4UserChoiceFlags@@PEAPEAG@Z
 *     ?IsCTAPolicyActive@GraphRecentItems@@YA_NXZ
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z
 * Callees:
 *     __security_check_cookie
 *     memcpy_0
 */

__int64 __fastcall SHRegAllocData(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, DWORD a4, void **a5)
{
  int v7; // ebx
  int v8; // esi
  LSTATUS ValueW; // eax
  void *pvData; // rax
  LSTATUS v12; // eax
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE Src[256]; // [rsp+50h] [rbp-B0h] BYREF

  phkResult = a1;
  if ( a2 && *a2 )
  {
    v8 = 1;
    v12 = RegOpenKeyExW(a1, a2, 0, 1u, &phkResult);
    a1 = phkResult;
    v7 = v12;
  }
  else
  {
    v7 = 0;
    v8 = 0;
  }
  if ( v7 )
  {
    goto LABEL_9;
  }
  pcbData = 256;
  ValueW = RegGetValueW(a1, 0LL, a3, a4, 0LL, Src, &pcbData);
  v7 = ValueW;
  if ( !ValueW || ValueW == 234 )
  {
    pvData = CoTaskMemAlloc(pcbData);
    *a5 = pvData;
    if ( pvData )
    {
      if ( v7 )
      {
        if ( RegGetValueW(phkResult, 0LL, a3, a4, 0LL, pvData, &pcbData) )
        {
          v7 = 1003;
          CoTaskMemFree(*a5);
        }
        else
        {
          v7 = 0;
        }
      }
      else
      {
        memcpy_0(pvData, Src, pcbData);
      }
    }
    else
    {
      v7 = 14;
    }
  }
  if ( v8 )
  {
    RegCloseKey(phkResult);
  }
  if ( v7 )
  {
LABEL_9:
    *a5 = 0LL;
    if ( v7 > 0 )
    {
      return (unsigned __int16)v7 | 0x80070000;
    }
  }
  return (unsigned int)v7;
}

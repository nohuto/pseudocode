/*
 * XREFs of ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x18025B484
 * Callers:
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18025B7D4 (-_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x18008A3B4 (-_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x1801624FC (SHPropertyBag_ReadBOOLDef.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x18025697C (-_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_GetBurnXFactor@CCDBurn@@CAXJJPEAJ0@Z @ 0x180257CDC (-_GetBurnXFactor@CCDBurn@@CAXJJPEAJ0@Z.c)
 *     ?_GetEjectSetting@CCDBurn@@AEAAJPEAH@Z @ 0x180258AD0 (-_GetEjectSetting@CCDBurn@@AEAAJPEAH@Z.c)
 *     ?_GetLowerSpeedString@CCDBurn@@AEAAPEAGHPEBG@Z @ 0x180258EA0 (-_GetLowerSpeedString@CCDBurn@@AEAAPEAGHPEBG@Z.c)
 *     ?_GetXFactorString@CCDBurn@@CAJJJPEAGI@Z @ 0x180259590 (-_GetXFactorString@CCDBurn@@CAJJJPEAGI@Z.c)
 *     ?_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x18025CC10 (-_SetNextPage@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CCDBurn::_PostOperation(CCDBurn *this, HWND a2)
{
  IPropertyBag *v4; // rcx
  signed int v5; // edi
  HRESULT v6; // eax
  IPropertyBag *v7; // rcx
  CCDBurn *v8; // rcx
  int v9; // r8d
  __int64 v10; // r8
  int v11; // eax
  _DWORD *v12; // rcx
  unsigned int v13; // edx
  unsigned int v14; // edx
  IPropertyBag *v16; // rcx
  __int64 v17; // rdx
  CCDBurn *v18; // rcx
  unsigned __int16 *LowerSpeedString; // rax
  unsigned __int16 *v20; // rdi
  int v21; // [rsp+20h] [rbp-40h]
  LPCWSTR v22; // [rsp+30h] [rbp-30h] BYREF
  int v23; // [rsp+38h] [rbp-28h] BYREF
  LONG v24; // [rsp+3Ch] [rbp-24h] BYREF
  DWORD value; // [rsp+40h] [rbp-20h] BYREF
  LONG v26; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned __int16 v27[8]; // [rsp+48h] [rbp-18h] BYREF

  v4 = (IPropertyBag *)*((_QWORD *)this + 86);
  v5 = -2147467259;
  value = 0;
  PSPropertyBag_Delete(v4, L"StatusText");
  v6 = PSPropertyBag_ReadDWORD(*((IPropertyBag **)this + 86), L"HR", &value);
  v7 = (IPropertyBag *)*((_QWORD *)this + 86);
  v24 = 0;
  if ( v6 >= 0 )
    v5 = value;
  SHPropertyBag_ReadBOOLDef(v7, L"Erase", &v24, 0);
  if ( v24 )
  {
    CCDBurn::_UpdateDiscInfo((const unsigned __int16 *)this + 66, 0, 1u);
    v9 = ((v5 >> 31) & 1) + 7;
    goto LABEL_29;
  }
  v24 = 0;
  CCDBurn::_GetEjectSetting(v8, &v24);
  if ( !v24 )
  {
    CCDBurn::_UpdateDiscInfo((const unsigned __int16 *)this + 66, 0, 1u);
    if ( v5 != -2147024784 )
      goto LABEL_10;
LABEL_28:
    v9 = 9;
    goto LABEL_29;
  }
  if ( v5 == -2147024784 )
    goto LABEL_28;
  if ( v5 != -1062555342 )
    CCDBurn::_EjectCurrentMedia(this, a2);
LABEL_10:
  switch ( v5 )
  {
    case -1062599936:
      v16 = (IPropertyBag *)*((_QWORD *)this + 86);
      v26 = 0;
      v24 = 0;
      if ( PSPropertyBag_ReadLONG(v16, L"WriteSpeed", &v26) >= 0
        && PSPropertyBag_ReadLONG(*((IPropertyBag **)this + 86), L"XConversion", &v24) >= 0 )
      {
        LODWORD(v22) = 0;
        v23 = 0;
        CCDBurn::_GetBurnXFactor(v26, v24, (int *)&v22, &v23);
        if ( (int)CCDBurn::_GetXFactorString((unsigned int)v22, v23, v27, 8u) >= 0 )
        {
          LowerSpeedString = CCDBurn::_GetLowerSpeedString(v18, v17, v27);
          v20 = LowerSpeedString;
          if ( LowerSpeedString )
          {
            PSPropertyBag_WriteStr(*((IPropertyBag **)this + 86), L"StatusText", LowerSpeedString);
            LocalFree(v20);
          }
        }
      }
      v9 = 4;
      break;
    case -1062599676:
    case -1062555360:
      v14 = 12586;
LABEL_26:
      v22 = 0LL;
      if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                  g_hinst,
                  v14,
                  v10,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                  v21,
                  (char *)&v22) >= 0 )
      {
        PSPropertyBag_WriteStr(*((IPropertyBag **)this + 86), L"ChangeFilesText", v22);
        LocalFree((HLOCAL)v22);
      }
      goto LABEL_28;
    case -1062555342:
      v14 = 12595;
      goto LABEL_26;
    case -1062555334:
    case -1062555327:
      v9 = 11;
      break;
    default:
      v11 = 0;
      v12 = dword_180677B00;
      while ( (unsigned __int64)v11 < 0xB )
      {
        if ( *v12 == v5 )
        {
          v13 = dword_180677B00[2 * v11 + 1];
          if ( v13 )
          {
            v22 = 0LL;
            if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                        g_hinst,
                        v13,
                        (__int64)dword_180677B00,
                        (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                        v21,
                        (char *)&v22) >= 0 )
            {
              PSPropertyBag_WriteStr(*((IPropertyBag **)this + 86), L"StatusText", v22);
              LocalFree((HLOCAL)v22);
            }
          }
          break;
        }
        ++v11;
        v12 += 2;
      }
      v9 = ((v5 >> 31) & 1) + 3;
      break;
  }
LABEL_29:
  CCDBurn::_SetNextPage(this, *((HWND *)this + 87), v9);
  return 0LL;
}

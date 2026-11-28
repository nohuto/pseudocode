/*
 * XREFs of ?GetTsfImeCapabilities@input_profile_settings@@YA_NAEAVCMyRegKey@@PEAKPEAU_GUID@@@Z @ 0x180263338
 * Callers:
 *     ?_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z @ 0x18025CFDC (-_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180011662 (memcmp_0.c)
 *     ?EnumKey@CMyRegKey@@QEAAJKPEAGK@Z @ 0x18025BEFC (-EnumKey@CMyRegKey@@QEAAJKPEAGK@Z.c)
 *     ?StringToCLSID@@YAHPEBGPEAU_GUID@@@Z @ 0x18025C4A8 (-StringToCLSID@@YAHPEBGPEAU_GUID@@@Z.c)
 */

bool __fastcall input_profile_settings::GetTsfImeCapabilities(
        HKEY *this,
        struct CMyRegKey *a2,
        unsigned int *a3,
        struct _GUID *a4)
{
  int v6; // ebx
  char v8; // r14
  char v9; // di
  DWORD v10; // r15d
  __int64 v11; // rax
  struct _GUID Buf1; // [rsp+20h] [rbp-59h] BYREF
  _DWORD Buf2[4]; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int16 v15[40]; // [rsp+40h] [rbp-39h] BYREF

  *(_DWORD *)a2 = 0;
  memset(Buf2, 68, 8);
  v6 = 0;
  *(GUID *)a3 = GUID_NULL;
  memset(&Buf2[2], 68, 8);
  v8 = 1;
  v9 = 0;
  v10 = 0;
  if ( !CMyRegKey::EnumKey(this, 0, (WCHAR *)v15, 0x27u) )
  {
    do
    {
      Buf1 = 0LL;
      if ( (unsigned int)StringToCLSID(v15, &Buf1) )
      {
        if ( (v6 & 2) != 0 || memcmp_0(&Buf1, &GUID_TFCAT_TIPCAP_SECUREMODE, 0x10uLL) )
        {
          if ( (v6 & 8) != 0 || memcmp_0(&Buf1, &GUID_TFCAT_TIPCAP_COMLESS, 0x10uLL) )
          {
            if ( (v6 & 4) != 0 || memcmp_0(&Buf1, &GUID_TFCAT_TIPCAP_UIELEMENTENABLED, 0x10uLL) )
            {
              if ( (v6 & 0x10) != 0 || memcmp_0(&Buf1, &GUID_TFCAT_TIPCAP_WOW16, 0x10uLL) )
              {
                if ( (v6 & 0x20) != 0 || memcmp_0(&Buf1, &GUID_TFCAT_TIPCAP_INPUTMODECOMPARTMENT, 0x10uLL) )
                {
                  if ( (v6 & 0x10000) != 0 || memcmp_0(&Buf1, &GUID_TFCAT_TIPCAP_IMMERSIVESUPPORT, 0x10uLL) )
                  {
                    if ( (v6 & 0x20000) != 0 || memcmp_0(&Buf1, &GUID_TFCAT_TIPCAP_SYSTRAYSUPPORT, 0x10uLL) )
                    {
                      if ( (v6 & 0x40000) != 0 || memcmp_0(&Buf1, &GUID_TFCAT_TIPCAP_IMMERSIVEONLY, 0x10uLL) )
                      {
                        if ( (v6 & 0x10000000) != 0 || memcmp_0(&Buf1, &GUID_TFCAT_TIPCAP_LOCALSERVER, 0x10uLL) )
                        {
                          if ( (v6 & 0x40000000) != 0 || memcmp_0(&Buf1, &GUID_TFCAT_TIPCAP_TSF3, 0x10uLL) )
                          {
                            if ( v6 >= 0 && !memcmp_0(&Buf1, &GUID_TFCAT_TIPCAP_DUALMODE, 0x10uLL) )
                            {
                              v6 |= 0x80010000;
                            }
                            else if ( (v6 & 0x80000) != 0 || memcmp_0(&Buf1, Buf2, 0x10uLL) )
                            {
                              if ( v8
                                && (!memcmp_0(&Buf1, &GUID_TFCAT_TIP_KEYBOARD, 0x10uLL)
                                 || !memcmp_0(&Buf1, &GUID_TFCAT_TIP_SPEECH, 0x10uLL)
                                 || !memcmp_0(&Buf1, &GUID_TFCAT_TIP_HANDWRITING, 0x10uLL)) )
                              {
                                v8 = 0;
                                *(struct _GUID *)a3 = Buf1;
                              }
                            }
                            else
                            {
                              v6 |= 0x90002u;
                            }
                          }
                          else
                          {
                            v6 |= 0x40010000u;
                          }
                        }
                        else
                        {
                          v6 |= 0x10010000u;
                        }
                      }
                      else
                      {
                        v6 |= 0x50000u;
                      }
                    }
                    else
                    {
                      v6 |= 0x20000u;
                    }
                  }
                  else
                  {
                    v6 |= 0x10000u;
                  }
                }
                else
                {
                  v6 |= 0x20u;
                }
              }
              else
              {
                v6 |= 0x10u;
              }
            }
            else
            {
              v6 |= 4u;
            }
          }
          else
          {
            v6 |= 8u;
          }
        }
        else
        {
          v6 |= 2u;
        }
        v9 = 1;
      }
      ++v10;
    }
    while ( !CMyRegKey::EnumKey(this, v10, (WCHAR *)v15, 0x27u) );
    if ( v8 && v9 )
      *(GUID *)a3 = GUID_TFCAT_CATEGORY_OF_TIP;
  }
  *(_DWORD *)a2 = v6;
  v11 = *(_QWORD *)a3 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_NULL.Data1 )
    v11 = *((_QWORD *)a3 + 1) - *(_QWORD *)GUID_NULL.Data4;
  return v11 != 0;
}

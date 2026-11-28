/*
 * XREFs of ?_CompactIdFromCustomString@InputProfileSettings@@AEAAJPEBGI_NPEAGPEAPEAVCustomProfile@@@Z @ 0x18025C804
 * Callers:
 *     ?_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z @ 0x18025D830 (-_ParseTipString@InputProfileSettings@@AEAAJPEBG_NPEAPEAVKeyboardInputProfile@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     SysAllocStringLen_0 @ 0x18000E0BA (SysAllocStringLen_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800CE874 (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?SetValue@CMyRegKey@@QEAAJPEBG0@Z @ 0x18025C400 (-SetValue@CMyRegKey@@QEAAJPEBG0@Z.c)
 *     ?ParseCustomString@input_profile_settings@@YAJPEBGPEA_KPEAU_GUID@@2PEAI@Z @ 0x180263B9C (-ParseCustomString@input_profile_settings@@YAJPEBGPEA_KPEAU_GUID@@2PEAI@Z.c)
 */

__int64 __fastcall InputProfileSettings::_CompactIdFromCustomString(
        InputProfileSettings *this,
        const WCHAR *a2,
        unsigned int a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  unsigned int Data1; // r9d
  const WCHAR *v6; // r8
  int v8; // ebx
  LPCWCH *v9; // r13
  LPCWCH *v10; // rsi
  unsigned __int16 v11; // r14
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  unsigned __int16 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  char *v21; // rax
  __int64 v22; // rdx
  __int128 v23; // xmm0
  unsigned int v24; // ecx
  char *v25; // rsi
  struct _GUID v26; // xmm1
  HRESULT v27; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  bool v32; // sf
  int v33; // r9d
  unsigned int *cchCount2; // [rsp+28h] [rbp-61h]
  struct _GUID v36; // [rsp+50h] [rbp-39h] BYREF
  unsigned __int16 *v37; // [rsp+60h] [rbp-29h]
  unsigned __int64 v38[2]; // [rsp+68h] [rbp-21h] BYREF
  struct _GUID v39; // [rsp+78h] [rbp-11h] BYREF

  v36.Data1 = a3;
  Data1 = a3;
  *(_QWORD *)v36.Data4 = a2;
  v6 = a2;
  v8 = 0;
  if ( !a2 )
  {
    v8 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      return (unsigned int)v8;
    v33 = 1562;
    goto LABEL_36;
  }
  if ( !a5 )
  {
    v8 = -2147024809;
    if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
      return (unsigned int)v8;
    v33 = 1563;
LABEL_36:
    McTemplateU0sqq_EventWriteTransfer(
      (__int64)this,
      (__int64)a2,
      "InputProfileSettings::_CompactIdFromCustomString",
      v33,
      87);
    return (unsigned int)v8;
  }
  *a5 = 0;
  v9 = 0LL;
  v10 = (LPCWCH *)*((_QWORD *)this + 22);
  v11 = 1;
  while ( v10 )
  {
    v12 = CompareStringEx(&LocaleName, 1u, v6, Data1, v10[1], -1, 0LL, 0LL, 0LL);
    v14 = *(unsigned __int16 *)v10;
    if ( v12 == 2 )
    {
      v6 = *(const WCHAR **)v36.Data4;
      Data1 = v36.Data1;
      *a5 = v14;
      break;
    }
    if ( v11 > (unsigned __int16)v14 )
    {
      v8 = -2147418113;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v14, v13, "InputProfileSettings::_CompactIdFromCustomString", 1594, 255);
      return (unsigned int)v8;
    }
    if ( v11 == (_WORD)v14 )
    {
      v9 = v10;
      ++v11;
    }
    v10 = (LPCWCH *)v10[12];
    v6 = *(const WCHAR **)v36.Data4;
    Data1 = v36.Data1;
  }
  if ( !*a5 )
  {
    *(_QWORD *)v36.Data4 = 0LL;
    v36.Data1 = 0;
    *(_OWORD *)v38 = 0LL;
    v39 = 0LL;
    v15 = (unsigned __int16 *)SysAllocStringLen_0(v6, Data1);
    v37 = v15;
    if ( v15 )
    {
      v18 = input_profile_settings::ParseCustomString(
              (input_profile_settings *)v15,
              (const unsigned __int16 *)v36.Data4,
              v38,
              &v39,
              &v36,
              cchCount2);
      v8 = v18;
      if ( v18 >= 0 )
      {
        v21 = (char *)operator new(0x68uLL);
        v22 = *(_QWORD *)v36.Data4;
        v23 = *(_OWORD *)v38;
        v24 = v36.Data1;
        v25 = v21;
        v26 = v39;
        *(_WORD *)v21 = v11;
        *((_QWORD *)v21 + 1) = v37;
        *((_DWORD *)v21 + 12) = 0;
        *((_OWORD *)v21 + 1) = v23;
        *((struct _GUID *)v21 + 2) = v26;
        *((_DWORD *)v21 + 18) = v24;
        *((_QWORD *)v21 + 10) = v22;
        *(GUID *)(v21 + 52) = GUID_NULL;
        *((_WORD *)v21 + 34) = 0;
        v21[88] = 0;
        *((_QWORD *)v21 + 12) = 0LL;
        v27 = StringCchPrintfW((unsigned __int16 *)&v39, 9uLL, (size_t *)L"%04X", v11);
        v8 = v27;
        if ( v27 >= 0 )
        {
          v8 = CMyRegKey::SetValue((HKEY *)this + 8, (const BYTE *)v37, (const WCHAR *)&v39);
          v32 = v8 < 0;
          if ( v8 > 0 )
          {
            v8 = (unsigned __int16)v8 | 0x80070000;
            v32 = v8 < 0;
          }
          if ( v32 )
          {
            if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
              McTemplateU0sqq_EventWriteTransfer(v31, v30, "InputProfileSettings::_CompactIdFromCustomString", 1621, v8);
          }
          else
          {
            if ( v9 )
            {
              *((_QWORD *)v25 + 12) = v9[12];
              v9[12] = (LPCWCH)v25;
            }
            else
            {
              *((_QWORD *)v25 + 12) = *((_QWORD *)this + 22);
              *((_QWORD *)this + 22) = v25;
            }
            *a5 = v11;
          }
        }
        else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        {
          McTemplateU0sqq_EventWriteTransfer(v29, v28, "InputProfileSettings::_CompactIdFromCustomString", 1620, v27);
        }
      }
      else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
      {
        McTemplateU0sqq_EventWriteTransfer(v20, v19, "InputProfileSettings::_CompactIdFromCustomString", 1612, v18);
      }
    }
    else
    {
      v8 = -2147024882;
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
        McTemplateU0sqq_EventWriteTransfer(v17, v16, "InputProfileSettings::_CompactIdFromCustomString", 1611, 14);
    }
  }
  return (unsigned int)v8;
}

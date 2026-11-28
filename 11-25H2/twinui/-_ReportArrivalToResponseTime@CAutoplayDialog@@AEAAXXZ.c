/*
 * XREFs of ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ @ 0x1800B80A8
 * Callers:
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1800B7F90 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x180170CF0 (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x18005D4D4 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z @ 0x1800FF9F0 (-FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x180112AE8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180112B50 (_Init_thread_header.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180164D7C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     McTemplateU0qzzzz_EventWriteTransfer @ 0x180172754 (McTemplateU0qzzzz_EventWriteTransfer.c)
 */

void __fastcall CAutoplayDialog::_ReportArrivalToResponseTime(CAutoplayDialog *this, __int64 a2, __int64 a3)
{
  bool v3; // zf
  CAutoplayDialog *v4; // r13
  unsigned __int64 v5; // rbx
  char v6; // r12
  HSTRING v7; // rsi
  HSTRING v8; // r14
  HSTRING v9; // r15
  HSTRING v10; // rdi
  __int64 v11; // rax
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v13; // rdx
  int ObjectProperties; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // eax
  _FILETIME v19; // r12
  unsigned __int64 v20; // r13
  HRESULT v21; // eax
  int v22; // eax
  HSTRING v23; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int v25; // r10d
  _FILETIME v26; // rax
  unsigned __int64 v27; // rcx
  __m128i v28; // xmm6
  __int64 v29; // r11
  unsigned int v30; // ebx
  int v31; // r9d
  __int64 v32; // r9
  __m128i *v33; // r9
  __int64 v34; // r9
  int v35; // eax
  __int64 v36; // r9
  _FILETIME *v37; // r9
  __int64 v38; // r9
  unsigned __int64 *v39; // r9
  unsigned __int64 v40; // rdx
  __int64 Property; // rax
  const WCHAR *v42; // rdx
  __int64 v43; // rax
  const WCHAR *v44; // rdx
  __int64 v45; // rax
  const WCHAR *v46; // rdx
  __int64 v47; // rax
  const WCHAR *v48; // rdx
  _WORD *v49; // rax
  _WORD *v50; // rax
  unsigned __int64 v51; // rdx
  const WCHAR *v52; // rax
  const WCHAR *v53; // rax
  _WORD *v54; // rax
  _WORD *v55; // rax
  int v56; // eax
  void *v57; // rdx
  PCWSTR v58; // r13
  PCWSTR v59; // r12
  PCWSTR v60; // rbx
  unsigned int v61; // eax
  int v62; // ecx
  void *v63; // rdx
  int v64; // eax
  char v65; // [rsp+40h] [rbp-C0h]
  unsigned int v66; // [rsp+44h] [rbp-BCh] BYREF
  int v67; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v68; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v69; // [rsp+58h] [rbp-A8h]
  int v70; // [rsp+60h] [rbp-A0h]
  HSTRING newString; // [rsp+68h] [rbp-98h] BYREF
  int v72; // [rsp+70h] [rbp-90h]
  HSTRING string; // [rsp+78h] [rbp-88h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-80h] BYREF
  HSTRING v75; // [rsp+88h] [rbp-78h] BYREF
  CAutoplayDialog *v76; // [rsp+90h] [rbp-70h]
  _FILETIME v77; // [rsp+98h] [rbp-68h]
  unsigned __int64 v78; // [rsp+A0h] [rbp-60h]
  __int64 v79; // [rsp+A8h] [rbp-58h]
  GUID *rguid; // [rsp+B0h] [rbp-50h]
  HSTRING v81; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING v82; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING v83; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING v84; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v85[3]; // [rsp+D8h] [rbp-28h] BYREF
  OLECHAR sz[40]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = (*((_BYTE *)this + 328) & 0x40) == 0;
  v4 = this;
  v76 = this;
  if ( !v3 )
    return;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AutoPlay_Calculate_Response_Time_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v85);
  rguid = (GUID *)((char *)v4 + 112);
  v5 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v69 = 0LL;
  v8 = 0LL;
  v65 = 0;
  v9 = 0LL;
  v81 = 0LL;
  v10 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v11 = sguidMachineContainerID - *((_QWORD *)v4 + 14);
  if ( sguidMachineContainerID == *((_QWORD *)v4 + 14) )
    v11 = -1LL - *((_QWORD *)v4 + 15);
  if ( v11 )
  {
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    v75 = 0LL;
    v79 = ThreadLocalStoragePointer[tls_index];
    if ( dword_1804D3E5C > *(_DWORD *)(v79 + 4) )
    {
      Init_thread_header(&dword_1804D3E5C);
      if ( dword_1804D3E5C == -1 )
      {
        *(DEVPROPKEY *)byte_1804D1ED0 = DEVPKEY_Device_InstanceId;
        dword_1804D1EE4 = 0;
        qword_1804D1EE8 = 0LL;
        Init_thread_footer(&dword_1804D3E5C);
      }
    }
    v13 = *((_QWORD *)v4 + 2);
    v66 = 0;
    v68 = 0LL;
    ObjectProperties = DevGetObjectProperties(1LL, v13, 0LL, 1LL, byte_1804D1ED0, &v66, &v68);
    if ( ObjectProperties >= 0 )
    {
      v15 = v66;
      v16 = v68;
      if ( v66 != 1 || *(_DWORD *)(v68 + 16) != 256 )
        goto LABEL_20;
      v17 = *(_QWORD *)v68 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
      if ( *(_QWORD *)v68 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
        v17 = *(_QWORD *)(v68 + 8) - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
      if ( !v17 && *(_DWORD *)(v68 + 32) == 18 )
      {
        if ( *(_QWORD *)(v68 + 40) )
        {
          v18 = Windows::Internal::String::_InitializeHelper(&v75, *(PCNZWCH *)(v68 + 40));
          v15 = v66;
          v16 = v68;
          v5 = (unsigned __int64)v75;
          v67 = v18;
        }
        else
        {
          v67 = -2147467261;
        }
      }
      else
      {
LABEL_20:
        v67 = -2147418113;
      }
      DevFreeObjectProperties(v15, v16);
      ObjectProperties = v67;
    }
    SystemTimeAsFileTime = 0LL;
    v19 = 0LL;
    v85[0] = 0LL;
    v20 = 0LL;
    if ( ObjectProperties < 0 )
      goto LABEL_106;
    string = 0LL;
    newString = 0LL;
    v21 = WindowsDuplicateString((HSTRING)v5, &newString);
    v22 = Windows::Internal::String::FreeAndAssignOnSuccess(v21, newString, &string);
    v23 = string;
    if ( v22 >= 0 )
    {
      v72 = 0;
      while ( 1 )
      {
        if ( dword_1804D3E60 > *(_DWORD *)(v79 + 4) )
        {
          Init_thread_header(&dword_1804D3E60);
          if ( dword_1804D3E60 == -1 )
          {
            *(DEVPROPKEY *)byte_1804D1E50 = DEVPKEY_Device_ContainerId;
            *(DEVPROPKEY *)byte_1804D1E70 = DEVPKEY_Device_Parent;
            dword_1804D1E64 = 0;
            qword_1804D1E68 = 0LL;
            *(DEVPROPKEY *)byte_1804D1E90 = DEVPKEY_Device_LastArrivalDate;
            dword_1804D1E84 = 0;
            qword_1804D1E88 = 0LL;
            dword_1804D1EA4 = 0;
            qword_1804D1EA8 = 0LL;
            dword_1804D1EC4 = 0;
            qword_1804D1EC8 = 0LL;
            *(DEVPROPKEY *)byte_1804D1EB0 = DEVPKEY_Device_FirstInstallDate;
            Init_thread_footer(&dword_1804D3E60);
          }
        }
        v67 = 0;
        newString = 0LL;
        StringRawBuffer = WindowsGetStringRawBuffer(v23, 0LL);
        v70 = DevGetObjectProperties(3LL, StringRawBuffer, 0LL, 4LL, byte_1804D1E50, &v67, &newString);
        if ( v70 < 0 )
          break;
        v25 = v67;
        v26 = 0LL;
        v77 = 0LL;
        v27 = 0LL;
        v78 = 0LL;
        v28 = 0LL;
        if ( v67 == 4 )
        {
          v29 = *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
          v30 = 0;
          do
          {
            v31 = *((_DWORD *)newString + 12 * v30 + 4);
            switch ( v31 )
            {
              case 2:
                v32 = *((_QWORD *)newString + 6 * v30) - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
                if ( !v32 )
                  v32 = *((_QWORD *)newString + 6 * v30 + 1) - v29;
                if ( !v32 )
                {
                  v33 = (__m128i *)*((_QWORD *)newString + 6 * v30 + 5);
                  if ( v33 )
                  {
                    if ( *((_DWORD *)newString + 12 * v30 + 8) == 13 )
                      v28 = *v33;
                  }
                }
                break;
              case 8:
                v34 = *((_QWORD *)newString + 6 * v30) - *(_QWORD *)&DEVPKEY_Device_Parent.fmtid.Data1;
                if ( !v34 )
                  v34 = *((_QWORD *)newString + 6 * v30 + 1) - *(_QWORD *)DEVPKEY_Device_Parent.fmtid.Data4;
                if ( !v34 && *((_QWORD *)newString + 6 * v30 + 5) && *((_DWORD *)newString + 12 * v30 + 8) == 18 )
                {
                  v35 = Windows::Internal::String::_InitializeHelper(&string, *((PCNZWCH *)newString + 6 * v30 + 5));
                  v25 = v67;
                  v29 = *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
                  v27 = v78;
                  v70 = v35;
                  v26 = v77;
                }
                break;
              case 102:
                v36 = *((_QWORD *)newString + 6 * v30) - *(_QWORD *)&DEVPKEY_Device_LastArrivalDate.fmtid.Data1;
                if ( !v36 )
                  v36 = *((_QWORD *)newString + 6 * v30 + 1) - *(_QWORD *)DEVPKEY_Device_LastArrivalDate.fmtid.Data4;
                if ( !v36 )
                {
                  v37 = (_FILETIME *)*((_QWORD *)newString + 6 * v30 + 5);
                  if ( v37 )
                  {
                    if ( *((_DWORD *)newString + 12 * v30 + 8) == 16 )
                    {
                      v26 = *v37;
                      v77 = *v37;
                    }
                  }
                }
                break;
              case 101:
                v38 = *((_QWORD *)newString + 6 * v30) - *(_QWORD *)&DEVPKEY_Device_FirstInstallDate.fmtid.Data1;
                if ( !v38 )
                  v38 = *((_QWORD *)newString + 6 * v30 + 1) - *(_QWORD *)DEVPKEY_Device_FirstInstallDate.fmtid.Data4;
                if ( !v38 )
                {
                  v39 = (unsigned __int64 *)*((_QWORD *)newString + 6 * v30 + 5);
                  if ( v39 )
                  {
                    if ( *((_DWORD *)newString + 12 * v30 + 8) == 16 )
                    {
                      v27 = *v39;
                      v78 = *v39;
                    }
                  }
                }
                break;
            }
            ++v30;
          }
          while ( v30 < v25 );
          v23 = string;
        }
        else
        {
          v70 = -2147418113;
        }
        v40 = v28.m128i_i64[0] - *(_QWORD *)&rguid->Data1;
        if ( v28.m128i_i64[0] == *(_QWORD *)&rguid->Data1 )
          v40 = _mm_srli_si128(v28, 8).m128i_u64[0] - *(_QWORD *)rguid->Data4;
        if ( v40 )
        {
          v72 = 1;
        }
        else
        {
          v19 = v26;
          SystemTimeAsFileTime = v26;
          v20 = v27;
          v85[0] = v27;
        }
        DevFreeObjectProperties(v25, newString);
        if ( v70 < 0 )
          break;
        if ( v72 )
        {
          if ( dword_1804D3E64 > *(_DWORD *)(v79 + 4) )
          {
            Init_thread_header(&dword_1804D3E64);
            if ( dword_1804D3E64 == -1 )
            {
              *(DEVPROPKEY *)byte_1804D1DD0 = DEVPKEY_Device_HardwareIds;
              *(DEVPROPKEY *)byte_1804D1DF0 = DEVPKEY_DeviceContainer_Manufacturer;
              dword_1804D1DE4 = 0;
              qword_1804D1DE8 = 0LL;
              *(DEVPROPKEY *)byte_1804D1E10 = DEVPKEY_DeviceContainer_ModelName;
              dword_1804D1E04 = 0;
              qword_1804D1E08 = 0LL;
              dword_1804D1E24 = 0;
              qword_1804D1E28 = 0LL;
              dword_1804D1E44 = 0;
              qword_1804D1E48 = 0LL;
              *(DEVPROPKEY *)byte_1804D1E30 = DEVPKEY_DeviceContainer_PrimaryCategory;
              Init_thread_footer(&dword_1804D3E64);
            }
          }
          StringFromGUID2(rguid, sz, 39);
          if ( (int)DevGetObjectProperties(2LL, sz, 0LL, 4LL, byte_1804D1DD0, &v66, &v68) >= 0 )
          {
            Property = DevFindProperty(&DEVPKEY_Device_HardwareIds, 0LL, 0LL, v66, v68);
            if ( Property )
            {
              if ( *(_DWORD *)(Property + 32) == 8210 )
              {
                v42 = *(const WCHAR **)(Property + 40);
                if ( v42 )
                {
                  Windows::Internal::String::_InitializeHelper(&v81, v42);
                  v7 = v81;
                }
              }
            }
            v43 = DevFindProperty(&DEVPKEY_DeviceContainer_Manufacturer, 0LL, 0LL, v66, v68);
            if ( v43 )
            {
              if ( *(_DWORD *)(v43 + 32) == 18 )
              {
                v44 = *(const WCHAR **)(v43 + 40);
                if ( v44 )
                {
                  Windows::Internal::String::_InitializeHelper(&v82, v44);
                  v8 = v82;
                }
              }
            }
            v45 = DevFindProperty(&DEVPKEY_DeviceContainer_ModelName, 0LL, 0LL, v66, v68);
            if ( v45 )
            {
              if ( *(_DWORD *)(v45 + 32) == 18 )
              {
                v46 = *(const WCHAR **)(v45 + 40);
                if ( v46 )
                {
                  Windows::Internal::String::_InitializeHelper(&v83, v46);
                  v9 = v83;
                }
              }
            }
            v47 = DevFindProperty(&DEVPKEY_DeviceContainer_PrimaryCategory, 0LL, 0LL, v66, v68);
            if ( v47 )
            {
              if ( *(_DWORD *)(v47 + 32) == 18 )
              {
                v48 = *(const WCHAR **)(v47 + 40);
                if ( v48 )
                {
                  Windows::Internal::String::_InitializeHelper(&v84, v48);
                  v10 = v84;
                }
              }
            }
            DevFreeObjectProperties(v66, v68);
          }
          break;
        }
      }
    }
    if ( v23 )
      WindowsDeleteString(v23);
    if ( v19.dwLowDateTime || SystemTimeAsFileTime.dwHighDateTime )
    {
      SystemTimeAsFileTime = 0LL;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( (_DWORD)v20 || HIDWORD(v85[0]) )
      {
        if ( (v49 = (_WORD *)*((_QWORD *)v76 + 42)) != 0LL && *v49
          || (v50 = (_WORD *)*((_QWORD *)v76 + 54)) != 0LL && *v50 )
        {
          v51 = 20000000LL;
        }
        else
        {
          v51 = 50000000LL;
        }
        if ( *(_QWORD *)&v19 < v20 || *(_QWORD *)&v19 - v20 < v51 )
          v65 = 1;
      }
      v5 = (*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v19) / 0x2710uLL;
      v69 = v5;
    }
    else
    {
LABEL_106:
      LODWORD(v5) = v69;
    }
    if ( v75 )
      WindowsDeleteString(v75);
    v6 = v65;
    v4 = v76;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AutoPlay_Calculate_Response_Time_Stop,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v85);
  v52 = WindowsGetStringRawBuffer(v10, 0LL);
  if ( !StrCmpNW(v52, L"Computer", 8) )
    goto LABEL_142;
  v53 = WindowsGetStringRawBuffer(v10, 0LL);
  if ( !StrCmpNW(v53, L"Storage.Optical", 15) )
    goto LABEL_142;
  v54 = (_WORD *)*((_QWORD *)v4 + 42);
  if ( !v54 || !*v54 )
  {
    v55 = (_WORD *)*((_QWORD *)v4 + 54);
    if ( !v55 || !*v55 )
    {
      v64 = *((_DWORD *)v4 + 83);
      if ( v6 )
      {
        if ( v64 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
            goto LABEL_142;
          v58 = WindowsGetStringRawBuffer(v10, 0LL);
          v59 = WindowsGetStringRawBuffer(v9, 0LL);
          v60 = WindowsGetStringRawBuffer(v8, 0LL);
          v61 = (unsigned int)WindowsGetStringRawBuffer(v7, 0LL);
          v63 = &AutoPlay_Device_FirstConnect_ToDefaultLaunch;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
            goto LABEL_142;
          v58 = WindowsGetStringRawBuffer(v10, 0LL);
          v59 = WindowsGetStringRawBuffer(v9, 0LL);
          v60 = WindowsGetStringRawBuffer(v8, 0LL);
          v61 = (unsigned int)WindowsGetStringRawBuffer(v7, 0LL);
          v63 = &AutoPlay_Device_FirstConnect_ToUI;
        }
      }
      else if ( v64 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
          goto LABEL_142;
        v58 = WindowsGetStringRawBuffer(v10, 0LL);
        v59 = WindowsGetStringRawBuffer(v9, 0LL);
        v60 = WindowsGetStringRawBuffer(v8, 0LL);
        v61 = (unsigned int)WindowsGetStringRawBuffer(v7, 0LL);
        v63 = &AutoPlay_Device_NthConnect_ToDefaultLaunch;
      }
      else
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
          goto LABEL_142;
        v58 = WindowsGetStringRawBuffer(v10, 0LL);
        v59 = WindowsGetStringRawBuffer(v9, 0LL);
        v60 = WindowsGetStringRawBuffer(v8, 0LL);
        v61 = (unsigned int)WindowsGetStringRawBuffer(v7, 0LL);
        v63 = &AutoPlay_Device_NthConnect_ToUI;
      }
      goto LABEL_141;
    }
  }
  v56 = *((_DWORD *)v4 + 83);
  if ( !v6 )
  {
    if ( v56 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        goto LABEL_142;
      v58 = WindowsGetStringRawBuffer(v10, 0LL);
      v59 = WindowsGetStringRawBuffer(v9, 0LL);
      v60 = WindowsGetStringRawBuffer(v8, 0LL);
      v61 = (unsigned int)WindowsGetStringRawBuffer(v7, 0LL);
      v63 = &AutoPlay_Volume_NthConnect_ToDefaultLaunch;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        goto LABEL_142;
      v58 = WindowsGetStringRawBuffer(v10, 0LL);
      v59 = WindowsGetStringRawBuffer(v9, 0LL);
      v60 = WindowsGetStringRawBuffer(v8, 0LL);
      v61 = (unsigned int)WindowsGetStringRawBuffer(v7, 0LL);
      v63 = &AutoPlay_Volume_NthConnect_ToUI;
    }
LABEL_141:
    McTemplateU0qzzzz_EventWriteTransfer(v62, (_DWORD)v63, v69, v61, (__int64)v60, (__int64)v59, (__int64)v58);
    goto LABEL_142;
  }
  if ( !v56 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
      goto LABEL_142;
    v57 = &AutoPlay_Volume_FirstConnect_ToUI;
    goto LABEL_122;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) != 0 )
  {
    v57 = &AutoPlay_Volume_FirstConnect_ToDefaultLaunch;
LABEL_122:
    McTemplateU0q_EventWriteTransfer((__int64)&MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v57, (unsigned int)v5);
  }
LABEL_142:
  if ( v10 )
    WindowsDeleteString(v10);
  if ( v9 )
    WindowsDeleteString(v9);
  if ( v8 )
    WindowsDeleteString(v8);
  if ( v7 )
    WindowsDeleteString(v7);
}

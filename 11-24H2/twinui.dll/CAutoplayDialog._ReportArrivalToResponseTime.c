/*
 * XREFs of ?_ReportArrivalToResponseTime@CAutoplayDialog@@AEAAXXZ
 * Callers:
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z
 *     __security_check_cookie
 *     _Init_thread_footer
 *     _Init_thread_header
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0q_EventWriteTransfer
 *     McTemplateU0qzzzz_EventWriteTransfer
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
  __int64 v15; // rax
  HRESULT v16; // eax
  _FILETIME v17; // r12
  ULONGLONG v18; // r13
  HRESULT v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  HSTRING v22; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int v24; // r10d
  _FILETIME v25; // rax
  ULONGLONG v26; // rcx
  __m128i v27; // xmm6
  __int64 v28; // r11
  unsigned int v29; // ebx
  int v30; // r9d
  __int64 v31; // r9
  __m128i *v32; // r9
  __int64 v33; // r9
  HRESULT v34; // eax
  __int64 v35; // r9
  _FILETIME *v36; // r9
  __int64 v37; // r9
  ULONGLONG *v38; // r9
  unsigned __int64 v39; // rdx
  __int64 Property; // rax
  const WCHAR *v41; // rdx
  __int64 v42; // rax
  const WCHAR *v43; // rdx
  __int64 v44; // rax
  const WCHAR *v45; // rdx
  __int64 v46; // rax
  const WCHAR *v47; // rdx
  _WORD *v48; // rax
  _WORD *v49; // rax
  unsigned __int64 v50; // rdx
  const WCHAR *v51; // rax
  const WCHAR *v52; // rax
  _WORD *v53; // rax
  _WORD *v54; // rax
  int v55; // eax
  const EVENT_DESCRIPTOR *v56; // rdx
  const wchar_t *v57; // r13
  const wchar_t *v58; // r12
  const wchar_t *v59; // rbx
  const wchar_t *v60; // rax
  __int64 v61; // rcx
  const EVENT_DESCRIPTOR *v62; // rdx
  int v63; // eax
  char v64; // [rsp+40h] [rbp-C0h]
  unsigned int v65; // [rsp+44h] [rbp-BCh] BYREF
  int v66; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v67; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v68; // [rsp+58h] [rbp-A8h]
  int v69; // [rsp+60h] [rbp-A0h]
  HSTRING newString; // [rsp+68h] [rbp-98h] BYREF
  int v71; // [rsp+70h] [rbp-90h]
  HSTRING string; // [rsp+78h] [rbp-88h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-80h] BYREF
  HSTRING v74; // [rsp+88h] [rbp-78h] BYREF
  CAutoplayDialog *v75; // [rsp+90h] [rbp-70h]
  _FILETIME v76; // [rsp+98h] [rbp-68h]
  ULONGLONG v77; // [rsp+A0h] [rbp-60h]
  __int64 v78; // [rsp+A8h] [rbp-58h]
  GUID *rguid; // [rsp+B0h] [rbp-50h]
  HSTRING v80; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING v81; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING v82; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING v83; // [rsp+D0h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v84; // [rsp+D8h] [rbp-28h] BYREF
  OLECHAR sz[40]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = (*((_BYTE *)this + 328) & 0x40) == 0;
  v4 = this;
  v75 = this;
  if ( !v3 )
  {
    return;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AutoPlay_Calculate_Response_Time_Start,
      a3,
      1u,
      &v84);
  }
  rguid = (GUID *)((char *)v4 + 112);
  v5 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v68 = 0LL;
  v8 = 0LL;
  v64 = 0;
  v9 = 0LL;
  v80 = 0LL;
  v10 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v11 = sguidMachineContainerID - *((_QWORD *)v4 + 14);
  if ( sguidMachineContainerID == *((_QWORD *)v4 + 14) )
  {
    v11 = -1LL - *((_QWORD *)v4 + 15);
  }
  if ( v11 )
  {
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    v74 = 0LL;
    v78 = ThreadLocalStoragePointer[tls_index];
    if ( dword_1804D2EB4 > *(_DWORD *)(v78 + 4) )
    {
      Init_thread_header(&dword_1804D2EB4);
      if ( dword_1804D2EB4 == -1 )
      {
        *(DEVPROPKEY *)byte_1804D0ED0 = DEVPKEY_Device_InstanceId;
        dword_1804D0EE4 = 0;
        qword_1804D0EE8 = 0LL;
        Init_thread_footer(&dword_1804D2EB4);
      }
    }
    v13 = *((_QWORD *)v4 + 2);
    v65 = 0;
    v67 = 0LL;
    ObjectProperties = DevGetObjectProperties(1LL, v13, 0LL, 1LL, (__int64)byte_1804D0ED0, (__int64)&v65, (__int64)&v67);
    if ( ObjectProperties < 0 )
    {
LABEL_23:
      SystemTimeAsFileTime = 0LL;
      v17 = 0LL;
      v84.Ptr = 0LL;
      v18 = 0LL;
      if ( ObjectProperties < 0 )
      {
        goto LABEL_107;
      }
      string = 0LL;
      newString = 0LL;
      v19 = WindowsDuplicateString((HSTRING)v5, &newString);
      v20 = Windows::Internal::String::FreeAndAssignOnSuccess(v19, newString, &string);
      v22 = string;
      if ( v20 >= 0 )
      {
        v71 = 0;
        while ( 1 )
        {
          if ( dword_1804D2EB8 > *(_DWORD *)(v78 + 4) )
          {
            Init_thread_header(&dword_1804D2EB8, v21, a3, 0LL);
            if ( dword_1804D2EB8 == -1 )
            {
              *(DEVPROPKEY *)byte_1804D0E50 = DEVPKEY_Device_ContainerId;
              *(DEVPROPKEY *)byte_1804D0E70 = DEVPKEY_Device_Parent;
              dword_1804D0E64 = 0;
              qword_1804D0E68 = 0LL;
              *(DEVPROPKEY *)byte_1804D0E90 = DEVPKEY_Device_LastArrivalDate;
              dword_1804D0E84 = 0;
              qword_1804D0E88 = 0LL;
              dword_1804D0EA4 = 0;
              qword_1804D0EA8 = 0LL;
              dword_1804D0EC4 = 0;
              qword_1804D0EC8 = 0LL;
              *(DEVPROPKEY *)byte_1804D0EB0 = DEVPKEY_Device_FirstInstallDate;
              Init_thread_footer(&dword_1804D2EB8);
            }
          }
          v66 = 0;
          newString = 0LL;
          StringRawBuffer = WindowsGetStringRawBuffer(v22, 0LL);
          v69 = DevGetObjectProperties(
                  3LL,
                  (__int64)StringRawBuffer,
                  0LL,
                  4LL,
                  (__int64)byte_1804D0E50,
                  (__int64)&v66,
                  (__int64)&newString);
          if ( v69 < 0 )
          {
            break;
          }
          v24 = v66;
          v25 = 0LL;
          v76 = 0LL;
          v26 = 0LL;
          v77 = 0LL;
          v27 = 0LL;
          if ( v66 == 4 )
          {
            v28 = *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
            v29 = 0;
            do
            {
              v30 = *((_DWORD *)newString + 12 * v29 + 4);
              switch ( v30 )
              {
                case 2:
                  v31 = *((_QWORD *)newString + 6 * v29) - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
                  if ( !v31 )
                  {
                    v31 = *((_QWORD *)newString + 6 * v29 + 1) - v28;
                  }
                  if ( !v31 )
                  {
                    v32 = (__m128i *)*((_QWORD *)newString + 6 * v29 + 5);
                    if ( v32 )
                    {
                      if ( *((_DWORD *)newString + 12 * v29 + 8) == 13 )
                      {
                        v27 = *v32;
                      }
                    }
                  }
                  break;
                case 8:
                  v33 = *((_QWORD *)newString + 6 * v29) - *(_QWORD *)&DEVPKEY_Device_Parent.fmtid.Data1;
                  if ( !v33 )
                  {
                    v33 = *((_QWORD *)newString + 6 * v29 + 1) - *(_QWORD *)DEVPKEY_Device_Parent.fmtid.Data4;
                  }
                  if ( !v33 && *((_QWORD *)newString + 6 * v29 + 5) && *((_DWORD *)newString + 12 * v29 + 8) == 18 )
                  {
                    v34 = Windows::Internal::String::_InitializeHelper(&string, *((PCNZWCH *)newString + 6 * v29 + 5));
                    v24 = v66;
                    v28 = *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
                    v26 = v77;
                    v69 = v34;
                    v25 = v76;
                  }
                  break;
                case 102:
                  v35 = *((_QWORD *)newString + 6 * v29) - *(_QWORD *)&DEVPKEY_Device_LastArrivalDate.fmtid.Data1;
                  if ( !v35 )
                  {
                    v35 = *((_QWORD *)newString + 6 * v29 + 1) - *(_QWORD *)DEVPKEY_Device_LastArrivalDate.fmtid.Data4;
                  }
                  if ( !v35 )
                  {
                    v36 = (_FILETIME *)*((_QWORD *)newString + 6 * v29 + 5);
                    if ( v36 )
                    {
                      if ( *((_DWORD *)newString + 12 * v29 + 8) == 16 )
                      {
                        v25 = *v36;
                        v76 = *v36;
                      }
                    }
                  }
                  break;
                case 101:
                  v37 = *((_QWORD *)newString + 6 * v29) - *(_QWORD *)&DEVPKEY_Device_FirstInstallDate.fmtid.Data1;
                  if ( !v37 )
                  {
                    v37 = *((_QWORD *)newString + 6 * v29 + 1) - *(_QWORD *)DEVPKEY_Device_FirstInstallDate.fmtid.Data4;
                  }
                  if ( !v37 )
                  {
                    v38 = (ULONGLONG *)*((_QWORD *)newString + 6 * v29 + 5);
                    if ( v38 )
                    {
                      if ( *((_DWORD *)newString + 12 * v29 + 8) == 16 )
                      {
                        v26 = *v38;
                        v77 = *v38;
                      }
                    }
                  }
                  break;
              }
              ++v29;
            }
            while ( v29 < v24 );
            v22 = string;
          }
          else
          {
            v69 = -2147418113;
          }
          v39 = v27.m128i_i64[0] - *(_QWORD *)&rguid->Data1;
          if ( v27.m128i_i64[0] == *(_QWORD *)&rguid->Data1 )
          {
            v39 = _mm_srli_si128(v27, 8).m128i_u64[0] - *(_QWORD *)rguid->Data4;
          }
          if ( v39 )
          {
            v71 = 1;
          }
          else
          {
            v17 = v25;
            SystemTimeAsFileTime = v25;
            v18 = v26;
            v84.Ptr = v26;
          }
          DevFreeObjectProperties(v24, newString);
          if ( v69 < 0 )
          {
            break;
          }
          if ( v71 )
          {
            if ( dword_1804D2EBC > *(_DWORD *)(v78 + 4) )
            {
              Init_thread_header(&dword_1804D2EBC);
              if ( dword_1804D2EBC == -1 )
              {
                *(DEVPROPKEY *)byte_1804D0DD0 = DEVPKEY_Device_HardwareIds;
                *(DEVPROPKEY *)byte_1804D0DF0 = DEVPKEY_DeviceContainer_Manufacturer;
                dword_1804D0DE4 = 0;
                qword_1804D0DE8 = 0LL;
                *(DEVPROPKEY *)byte_1804D0E10 = DEVPKEY_DeviceContainer_ModelName;
                dword_1804D0E04 = 0;
                qword_1804D0E08 = 0LL;
                dword_1804D0E24 = 0;
                qword_1804D0E28 = 0LL;
                dword_1804D0E44 = 0;
                qword_1804D0E48 = 0LL;
                *(DEVPROPKEY *)byte_1804D0E30 = DEVPKEY_DeviceContainer_PrimaryCategory;
                Init_thread_footer(&dword_1804D2EBC);
              }
            }
            StringFromGUID2(rguid, sz, 39);
            if ( (int)DevGetObjectProperties(
                        2LL,
                        (__int64)sz,
                        0LL,
                        4LL,
                        (__int64)byte_1804D0DD0,
                        (__int64)&v65,
                        (__int64)&v67) >= 0 )
            {
              Property = DevFindProperty((__int64)&DEVPKEY_Device_HardwareIds, 0LL, 0LL, v65, v67);
              if ( Property )
              {
                if ( *(_DWORD *)(Property + 32) == 8210 )
                {
                  v41 = *(const WCHAR **)(Property + 40);
                  if ( v41 )
                  {
                    Windows::Internal::String::_InitializeHelper(&v80, v41);
                    v7 = v80;
                  }
                }
              }
              v42 = DevFindProperty((__int64)&DEVPKEY_DeviceContainer_Manufacturer, 0LL, 0LL, v65, v67);
              if ( v42 )
              {
                if ( *(_DWORD *)(v42 + 32) == 18 )
                {
                  v43 = *(const WCHAR **)(v42 + 40);
                  if ( v43 )
                  {
                    Windows::Internal::String::_InitializeHelper(&v81, v43);
                    v8 = v81;
                  }
                }
              }
              v44 = DevFindProperty((__int64)&DEVPKEY_DeviceContainer_ModelName, 0LL, 0LL, v65, v67);
              if ( v44 )
              {
                if ( *(_DWORD *)(v44 + 32) == 18 )
                {
                  v45 = *(const WCHAR **)(v44 + 40);
                  if ( v45 )
                  {
                    Windows::Internal::String::_InitializeHelper(&v82, v45);
                    v9 = v82;
                  }
                }
              }
              v46 = DevFindProperty((__int64)&DEVPKEY_DeviceContainer_PrimaryCategory, 0LL, 0LL, v65, v67);
              if ( v46 )
              {
                if ( *(_DWORD *)(v46 + 32) == 18 )
                {
                  v47 = *(const WCHAR **)(v46 + 40);
                  if ( v47 )
                  {
                    Windows::Internal::String::_InitializeHelper(&v83, v47);
                    v10 = v83;
                  }
                }
              }
              DevFreeObjectProperties(v65, v67);
            }
            break;
          }
        }
      }
      if ( v22 )
      {
        WindowsDeleteString(v22);
      }
      if ( v17.dwLowDateTime || SystemTimeAsFileTime.dwHighDateTime )
      {
        SystemTimeAsFileTime = 0LL;
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        if ( (_DWORD)v18 || HIDWORD(v84.Ptr) )
        {
          if ( (v48 = (_WORD *)*((_QWORD *)v75 + 42)) != 0LL && *v48
            || (v49 = (_WORD *)*((_QWORD *)v75 + 54)) != 0LL && *v49 )
          {
            v50 = 20000000LL;
          }
          else
          {
            v50 = 50000000LL;
          }
          if ( *(_QWORD *)&v17 < v18 || *(_QWORD *)&v17 - v18 < v50 )
          {
            v64 = 1;
          }
        }
        v5 = (*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v17) / 0x2710uLL;
        v68 = v5;
      }
      else
      {
LABEL_107:
        LODWORD(v5) = v68;
      }
      if ( v74 )
      {
        WindowsDeleteString(v74);
      }
      v6 = v64;
      v4 = v75;
      goto LABEL_111;
    }
    if ( v65 != 1 || *(_DWORD *)(v67 + 16) != 256 )
    {
      goto LABEL_20;
    }
    v15 = *(_QWORD *)v67 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
    if ( *(_QWORD *)v67 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
    {
      v15 = *(_QWORD *)(v67 + 8) - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
    }
    if ( !v15 && *(_DWORD *)(v67 + 32) == 18 )
    {
      if ( *(_QWORD *)(v67 + 40) )
      {
        v16 = Windows::Internal::String::_InitializeHelper(&v74, *(PCNZWCH *)(v67 + 40));
        v5 = (unsigned __int64)v74;
        v66 = v16;
        DevFreeObjectProperties(v65, v67);
LABEL_22:
        ObjectProperties = v66;
        goto LABEL_23;
      }
      v66 = -2147467261;
    }
    else
    {
LABEL_20:
      v66 = -2147418113;
    }
    DevFreeObjectProperties(v65, v67);
    goto LABEL_22;
  }
LABEL_111:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &AutoPlay_Calculate_Response_Time_Stop,
      a3,
      1u,
      &v84);
  }
  v51 = WindowsGetStringRawBuffer(v10, 0LL);
  if ( !StrCmpNW(v51, L"Computer", 8) )
  {
    goto LABEL_143;
  }
  v52 = WindowsGetStringRawBuffer(v10, 0LL);
  if ( !StrCmpNW(v52, L"Storage.Optical", 15) )
  {
    goto LABEL_143;
  }
  v53 = (_WORD *)*((_QWORD *)v4 + 42);
  if ( !v53 || !*v53 )
  {
    v54 = (_WORD *)*((_QWORD *)v4 + 54);
    if ( !v54 || !*v54 )
    {
      v63 = *((_DWORD *)v4 + 83);
      if ( v6 )
      {
        if ( v63 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
          {
            goto LABEL_143;
          }
          v57 = WindowsGetStringRawBuffer(v10, 0LL);
          v58 = WindowsGetStringRawBuffer(v9, 0LL);
          v59 = WindowsGetStringRawBuffer(v8, 0LL);
          v60 = WindowsGetStringRawBuffer(v7, 0LL);
          v62 = (const EVENT_DESCRIPTOR *)&AutoPlay_Device_FirstConnect_ToDefaultLaunch;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
          {
            goto LABEL_143;
          }
          v57 = WindowsGetStringRawBuffer(v10, 0LL);
          v58 = WindowsGetStringRawBuffer(v9, 0LL);
          v59 = WindowsGetStringRawBuffer(v8, 0LL);
          v60 = WindowsGetStringRawBuffer(v7, 0LL);
          v62 = (const EVENT_DESCRIPTOR *)&AutoPlay_Device_FirstConnect_ToUI;
        }
      }
      else if ( v63 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        {
          goto LABEL_143;
        }
        v57 = WindowsGetStringRawBuffer(v10, 0LL);
        v58 = WindowsGetStringRawBuffer(v9, 0LL);
        v59 = WindowsGetStringRawBuffer(v8, 0LL);
        v60 = WindowsGetStringRawBuffer(v7, 0LL);
        v62 = (const EVENT_DESCRIPTOR *)&AutoPlay_Device_NthConnect_ToDefaultLaunch;
      }
      else
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        {
          goto LABEL_143;
        }
        v57 = WindowsGetStringRawBuffer(v10, 0LL);
        v58 = WindowsGetStringRawBuffer(v9, 0LL);
        v59 = WindowsGetStringRawBuffer(v8, 0LL);
        v60 = WindowsGetStringRawBuffer(v7, 0LL);
        v62 = (const EVENT_DESCRIPTOR *)&AutoPlay_Device_NthConnect_ToUI;
      }
      goto LABEL_142;
    }
  }
  v55 = *((_DWORD *)v4 + 83);
  if ( !v6 )
  {
    if ( v55 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
      {
        goto LABEL_143;
      }
      v57 = WindowsGetStringRawBuffer(v10, 0LL);
      v58 = WindowsGetStringRawBuffer(v9, 0LL);
      v59 = WindowsGetStringRawBuffer(v8, 0LL);
      v60 = WindowsGetStringRawBuffer(v7, 0LL);
      v62 = (const EVENT_DESCRIPTOR *)&AutoPlay_Volume_NthConnect_ToDefaultLaunch;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
      {
        goto LABEL_143;
      }
      v57 = WindowsGetStringRawBuffer(v10, 0LL);
      v58 = WindowsGetStringRawBuffer(v9, 0LL);
      v59 = WindowsGetStringRawBuffer(v8, 0LL);
      v60 = WindowsGetStringRawBuffer(v7, 0LL);
      v62 = (const EVENT_DESCRIPTOR *)&AutoPlay_Volume_NthConnect_ToUI;
    }
LABEL_142:
    McTemplateU0qzzzz_EventWriteTransfer(v61, v62, v68, v60, v59, v58, v57);
    goto LABEL_143;
  }
  if ( !v55 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
    {
      goto LABEL_143;
    }
    v56 = (const EVENT_DESCRIPTOR *)&AutoPlay_Volume_FirstConnect_ToUI;
    goto LABEL_123;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) != 0 )
  {
    v56 = (const EVENT_DESCRIPTOR *)&AutoPlay_Volume_FirstConnect_ToDefaultLaunch;
LABEL_123:
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v56, (unsigned int)v5);
  }
LABEL_143:
  if ( v10 )
  {
    WindowsDeleteString(v10);
  }
  if ( v9 )
  {
    WindowsDeleteString(v9);
  }
  if ( v8 )
  {
    WindowsDeleteString(v8);
  }
  if ( v7 )
  {
    WindowsDeleteString(v7);
  }
}

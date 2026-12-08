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
  HSTRING v21; // rbx
  PCWSTR StringRawBuffer; // rax
  unsigned int v23; // r10d
  _FILETIME v24; // rax
  ULONGLONG v25; // rcx
  __m128i v26; // xmm6
  __int64 v27; // r11
  unsigned int v28; // ebx
  int v29; // r9d
  __int64 v30; // r9
  __m128i *v31; // r9
  __int64 v32; // r9
  HRESULT v33; // eax
  __int64 v34; // r9
  _FILETIME *v35; // r9
  __int64 v36; // r9
  ULONGLONG *v37; // r9
  unsigned __int64 v38; // rdx
  __int64 Property; // rax
  const WCHAR *v40; // rdx
  __int64 v41; // rax
  const WCHAR *v42; // rdx
  __int64 v43; // rax
  const WCHAR *v44; // rdx
  __int64 v45; // rax
  const WCHAR *v46; // rdx
  _WORD *v47; // rax
  _WORD *v48; // rax
  unsigned __int64 v49; // rdx
  const WCHAR *v50; // rax
  const WCHAR *v51; // rax
  _WORD *v52; // rax
  _WORD *v53; // rax
  int v54; // eax
  const EVENT_DESCRIPTOR *v55; // rdx
  const wchar_t *v56; // r13
  const wchar_t *v57; // r12
  const wchar_t *v58; // rbx
  const wchar_t *v59; // rax
  __int64 v60; // rcx
  const EVENT_DESCRIPTOR *v61; // rdx
  int v62; // eax
  char v63; // [rsp+40h] [rbp-C0h]
  unsigned int v64; // [rsp+44h] [rbp-BCh] BYREF
  int v65; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v66; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v67; // [rsp+58h] [rbp-A8h]
  int v68; // [rsp+60h] [rbp-A0h]
  HSTRING newString; // [rsp+68h] [rbp-98h] BYREF
  int v70; // [rsp+70h] [rbp-90h]
  HSTRING string; // [rsp+78h] [rbp-88h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp-80h] BYREF
  HSTRING v73; // [rsp+88h] [rbp-78h] BYREF
  CAutoplayDialog *v74; // [rsp+90h] [rbp-70h]
  _FILETIME v75; // [rsp+98h] [rbp-68h]
  ULONGLONG v76; // [rsp+A0h] [rbp-60h]
  __int64 v77; // [rsp+A8h] [rbp-58h]
  GUID *rguid; // [rsp+B0h] [rbp-50h]
  HSTRING v79; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING v80; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING v81; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING v82; // [rsp+D0h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v83; // [rsp+D8h] [rbp-28h] BYREF
  OLECHAR sz[40]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = (*((_BYTE *)this + 328) & 0x40) == 0;
  v4 = this;
  v74 = this;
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
      &v83);
  }
  rguid = (GUID *)((char *)v4 + 112);
  v5 = 0LL;
  v6 = 0;
  v7 = 0LL;
  v67 = 0LL;
  v8 = 0LL;
  v63 = 0;
  v9 = 0LL;
  v79 = 0LL;
  v10 = 0LL;
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v11 = sguidMachineContainerID - *((_QWORD *)v4 + 14);
  if ( sguidMachineContainerID == *((_QWORD *)v4 + 14) )
  {
    v11 = -1LL - *((_QWORD *)v4 + 15);
  }
  if ( v11 )
  {
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    v73 = 0LL;
    v77 = ThreadLocalStoragePointer[tls_index];
    if ( dword_1804D3E5C > *(_DWORD *)(v77 + 4) )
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
    v64 = 0;
    v66 = 0LL;
    ObjectProperties = DevGetObjectProperties(1LL, v13, 0LL, 1LL, (__int64)byte_1804D1ED0, (__int64)&v64, (__int64)&v66);
    if ( ObjectProperties < 0 )
    {
LABEL_23:
      SystemTimeAsFileTime = 0LL;
      v17 = 0LL;
      v83.Ptr = 0LL;
      v18 = 0LL;
      if ( ObjectProperties < 0 )
      {
        goto LABEL_107;
      }
      string = 0LL;
      newString = 0LL;
      v19 = WindowsDuplicateString((HSTRING)v5, &newString);
      v20 = Windows::Internal::String::FreeAndAssignOnSuccess(v19, newString, &string);
      v21 = string;
      if ( v20 >= 0 )
      {
        v70 = 0;
        while ( 1 )
        {
          if ( dword_1804D3E60 > *(_DWORD *)(v77 + 4) )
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
          v65 = 0;
          newString = 0LL;
          StringRawBuffer = WindowsGetStringRawBuffer(v21, 0LL);
          v68 = DevGetObjectProperties(
                  3LL,
                  (__int64)StringRawBuffer,
                  0LL,
                  4LL,
                  (__int64)byte_1804D1E50,
                  (__int64)&v65,
                  (__int64)&newString);
          if ( v68 < 0 )
          {
            break;
          }
          v23 = v65;
          v24 = 0LL;
          v75 = 0LL;
          v25 = 0LL;
          v76 = 0LL;
          v26 = 0LL;
          if ( v65 == 4 )
          {
            v27 = *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
            v28 = 0;
            do
            {
              v29 = *((_DWORD *)newString + 12 * v28 + 4);
              switch ( v29 )
              {
                case 2:
                  v30 = *((_QWORD *)newString + 6 * v28) - *(_QWORD *)&DEVPKEY_Device_ContainerId.fmtid.Data1;
                  if ( !v30 )
                  {
                    v30 = *((_QWORD *)newString + 6 * v28 + 1) - v27;
                  }
                  if ( !v30 )
                  {
                    v31 = (__m128i *)*((_QWORD *)newString + 6 * v28 + 5);
                    if ( v31 )
                    {
                      if ( *((_DWORD *)newString + 12 * v28 + 8) == 13 )
                      {
                        v26 = *v31;
                      }
                    }
                  }
                  break;
                case 8:
                  v32 = *((_QWORD *)newString + 6 * v28) - *(_QWORD *)&DEVPKEY_Device_Parent.fmtid.Data1;
                  if ( !v32 )
                  {
                    v32 = *((_QWORD *)newString + 6 * v28 + 1) - *(_QWORD *)DEVPKEY_Device_Parent.fmtid.Data4;
                  }
                  if ( !v32 && *((_QWORD *)newString + 6 * v28 + 5) && *((_DWORD *)newString + 12 * v28 + 8) == 18 )
                  {
                    v33 = Windows::Internal::String::_InitializeHelper(&string, *((PCNZWCH *)newString + 6 * v28 + 5));
                    v23 = v65;
                    v27 = *(_QWORD *)DEVPKEY_Device_ContainerId.fmtid.Data4;
                    v25 = v76;
                    v68 = v33;
                    v24 = v75;
                  }
                  break;
                case 102:
                  v34 = *((_QWORD *)newString + 6 * v28) - *(_QWORD *)&DEVPKEY_Device_LastArrivalDate.fmtid.Data1;
                  if ( !v34 )
                  {
                    v34 = *((_QWORD *)newString + 6 * v28 + 1) - *(_QWORD *)DEVPKEY_Device_LastArrivalDate.fmtid.Data4;
                  }
                  if ( !v34 )
                  {
                    v35 = (_FILETIME *)*((_QWORD *)newString + 6 * v28 + 5);
                    if ( v35 )
                    {
                      if ( *((_DWORD *)newString + 12 * v28 + 8) == 16 )
                      {
                        v24 = *v35;
                        v75 = *v35;
                      }
                    }
                  }
                  break;
                case 101:
                  v36 = *((_QWORD *)newString + 6 * v28) - *(_QWORD *)&DEVPKEY_Device_FirstInstallDate.fmtid.Data1;
                  if ( !v36 )
                  {
                    v36 = *((_QWORD *)newString + 6 * v28 + 1) - *(_QWORD *)DEVPKEY_Device_FirstInstallDate.fmtid.Data4;
                  }
                  if ( !v36 )
                  {
                    v37 = (ULONGLONG *)*((_QWORD *)newString + 6 * v28 + 5);
                    if ( v37 )
                    {
                      if ( *((_DWORD *)newString + 12 * v28 + 8) == 16 )
                      {
                        v25 = *v37;
                        v76 = *v37;
                      }
                    }
                  }
                  break;
              }
              ++v28;
            }
            while ( v28 < v23 );
            v21 = string;
          }
          else
          {
            v68 = -2147418113;
          }
          v38 = v26.m128i_i64[0] - *(_QWORD *)&rguid->Data1;
          if ( v26.m128i_i64[0] == *(_QWORD *)&rguid->Data1 )
          {
            v38 = _mm_srli_si128(v26, 8).m128i_u64[0] - *(_QWORD *)rguid->Data4;
          }
          if ( v38 )
          {
            v70 = 1;
          }
          else
          {
            v17 = v24;
            SystemTimeAsFileTime = v24;
            v18 = v25;
            v83.Ptr = v25;
          }
          DevFreeObjectProperties(v23, newString);
          if ( v68 < 0 )
          {
            break;
          }
          if ( v70 )
          {
            if ( dword_1804D3E64 > *(_DWORD *)(v77 + 4) )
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
            if ( (int)DevGetObjectProperties(
                        2LL,
                        (__int64)sz,
                        0LL,
                        4LL,
                        (__int64)byte_1804D1DD0,
                        (__int64)&v64,
                        (__int64)&v66) >= 0 )
            {
              Property = DevFindProperty((__int64)&DEVPKEY_Device_HardwareIds, 0LL, 0LL, v64, v66);
              if ( Property )
              {
                if ( *(_DWORD *)(Property + 32) == 8210 )
                {
                  v40 = *(const WCHAR **)(Property + 40);
                  if ( v40 )
                  {
                    Windows::Internal::String::_InitializeHelper(&v79, v40);
                    v7 = v79;
                  }
                }
              }
              v41 = DevFindProperty((__int64)&DEVPKEY_DeviceContainer_Manufacturer, 0LL, 0LL, v64, v66);
              if ( v41 )
              {
                if ( *(_DWORD *)(v41 + 32) == 18 )
                {
                  v42 = *(const WCHAR **)(v41 + 40);
                  if ( v42 )
                  {
                    Windows::Internal::String::_InitializeHelper(&v80, v42);
                    v8 = v80;
                  }
                }
              }
              v43 = DevFindProperty((__int64)&DEVPKEY_DeviceContainer_ModelName, 0LL, 0LL, v64, v66);
              if ( v43 )
              {
                if ( *(_DWORD *)(v43 + 32) == 18 )
                {
                  v44 = *(const WCHAR **)(v43 + 40);
                  if ( v44 )
                  {
                    Windows::Internal::String::_InitializeHelper(&v81, v44);
                    v9 = v81;
                  }
                }
              }
              v45 = DevFindProperty((__int64)&DEVPKEY_DeviceContainer_PrimaryCategory, 0LL, 0LL, v64, v66);
              if ( v45 )
              {
                if ( *(_DWORD *)(v45 + 32) == 18 )
                {
                  v46 = *(const WCHAR **)(v45 + 40);
                  if ( v46 )
                  {
                    Windows::Internal::String::_InitializeHelper(&v82, v46);
                    v10 = v82;
                  }
                }
              }
              DevFreeObjectProperties(v64, v66);
            }
            break;
          }
        }
      }
      if ( v21 )
      {
        WindowsDeleteString(v21);
      }
      if ( v17.dwLowDateTime || SystemTimeAsFileTime.dwHighDateTime )
      {
        SystemTimeAsFileTime = 0LL;
        GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
        if ( (_DWORD)v18 || HIDWORD(v83.Ptr) )
        {
          if ( (v47 = (_WORD *)*((_QWORD *)v74 + 42)) != 0LL && *v47
            || (v48 = (_WORD *)*((_QWORD *)v74 + 54)) != 0LL && *v48 )
          {
            v49 = 20000000LL;
          }
          else
          {
            v49 = 50000000LL;
          }
          if ( *(_QWORD *)&v17 < v18 || *(_QWORD *)&v17 - v18 < v49 )
          {
            v63 = 1;
          }
        }
        v5 = (*(_QWORD *)&SystemTimeAsFileTime - *(_QWORD *)&v17) / 0x2710uLL;
        v67 = v5;
      }
      else
      {
LABEL_107:
        LODWORD(v5) = v67;
      }
      if ( v73 )
      {
        WindowsDeleteString(v73);
      }
      v6 = v63;
      v4 = v74;
      goto LABEL_111;
    }
    if ( v64 != 1 || *(_DWORD *)(v66 + 16) != 256 )
    {
      goto LABEL_20;
    }
    v15 = *(_QWORD *)v66 - *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1;
    if ( *(_QWORD *)v66 == *(_QWORD *)&DEVPKEY_Device_InstanceId.fmtid.Data1 )
    {
      v15 = *(_QWORD *)(v66 + 8) - *(_QWORD *)DEVPKEY_Device_InstanceId.fmtid.Data4;
    }
    if ( !v15 && *(_DWORD *)(v66 + 32) == 18 )
    {
      if ( *(_QWORD *)(v66 + 40) )
      {
        v16 = Windows::Internal::String::_InitializeHelper(&v73, *(PCNZWCH *)(v66 + 40));
        v5 = (unsigned __int64)v73;
        v65 = v16;
        DevFreeObjectProperties(v64, v66);
LABEL_22:
        ObjectProperties = v65;
        goto LABEL_23;
      }
      v65 = -2147467261;
    }
    else
    {
LABEL_20:
      v65 = -2147418113;
    }
    DevFreeObjectProperties(v64, v66);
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
      &v83);
  }
  v50 = WindowsGetStringRawBuffer(v10, 0LL);
  if ( !StrCmpNW(v50, L"Computer", 8) )
  {
    goto LABEL_143;
  }
  v51 = WindowsGetStringRawBuffer(v10, 0LL);
  if ( !StrCmpNW(v51, L"Storage.Optical", 15) )
  {
    goto LABEL_143;
  }
  v52 = (_WORD *)*((_QWORD *)v4 + 42);
  if ( !v52 || !*v52 )
  {
    v53 = (_WORD *)*((_QWORD *)v4 + 54);
    if ( !v53 || !*v53 )
    {
      v62 = *((_DWORD *)v4 + 83);
      if ( v6 )
      {
        if ( v62 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
          {
            goto LABEL_143;
          }
          v56 = WindowsGetStringRawBuffer(v10, 0LL);
          v57 = WindowsGetStringRawBuffer(v9, 0LL);
          v58 = WindowsGetStringRawBuffer(v8, 0LL);
          v59 = WindowsGetStringRawBuffer(v7, 0LL);
          v61 = (const EVENT_DESCRIPTOR *)&AutoPlay_Device_FirstConnect_ToDefaultLaunch;
        }
        else
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
          {
            goto LABEL_143;
          }
          v56 = WindowsGetStringRawBuffer(v10, 0LL);
          v57 = WindowsGetStringRawBuffer(v9, 0LL);
          v58 = WindowsGetStringRawBuffer(v8, 0LL);
          v59 = WindowsGetStringRawBuffer(v7, 0LL);
          v61 = (const EVENT_DESCRIPTOR *)&AutoPlay_Device_FirstConnect_ToUI;
        }
      }
      else if ( v62 )
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        {
          goto LABEL_143;
        }
        v56 = WindowsGetStringRawBuffer(v10, 0LL);
        v57 = WindowsGetStringRawBuffer(v9, 0LL);
        v58 = WindowsGetStringRawBuffer(v8, 0LL);
        v59 = WindowsGetStringRawBuffer(v7, 0LL);
        v61 = (const EVENT_DESCRIPTOR *)&AutoPlay_Device_NthConnect_ToDefaultLaunch;
      }
      else
      {
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
        {
          goto LABEL_143;
        }
        v56 = WindowsGetStringRawBuffer(v10, 0LL);
        v57 = WindowsGetStringRawBuffer(v9, 0LL);
        v58 = WindowsGetStringRawBuffer(v8, 0LL);
        v59 = WindowsGetStringRawBuffer(v7, 0LL);
        v61 = (const EVENT_DESCRIPTOR *)&AutoPlay_Device_NthConnect_ToUI;
      }
      goto LABEL_142;
    }
  }
  v54 = *((_DWORD *)v4 + 83);
  if ( !v6 )
  {
    if ( v54 )
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
      {
        goto LABEL_143;
      }
      v56 = WindowsGetStringRawBuffer(v10, 0LL);
      v57 = WindowsGetStringRawBuffer(v9, 0LL);
      v58 = WindowsGetStringRawBuffer(v8, 0LL);
      v59 = WindowsGetStringRawBuffer(v7, 0LL);
      v61 = (const EVENT_DESCRIPTOR *)&AutoPlay_Volume_NthConnect_ToDefaultLaunch;
    }
    else
    {
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
      {
        goto LABEL_143;
      }
      v56 = WindowsGetStringRawBuffer(v10, 0LL);
      v57 = WindowsGetStringRawBuffer(v9, 0LL);
      v58 = WindowsGetStringRawBuffer(v8, 0LL);
      v59 = WindowsGetStringRawBuffer(v7, 0LL);
      v61 = (const EVENT_DESCRIPTOR *)&AutoPlay_Volume_NthConnect_ToUI;
    }
LABEL_142:
    McTemplateU0qzzzz_EventWriteTransfer(v60, v61, v67, v59, v58, v57, v56);
    goto LABEL_143;
  }
  if ( !v54 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) == 0 )
    {
      goto LABEL_143;
    }
    v55 = (const EVENT_DESCRIPTOR *)&AutoPlay_Volume_FirstConnect_ToUI;
    goto LABEL_123;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) != 0 )
  {
    v55 = (const EVENT_DESCRIPTOR *)&AutoPlay_Volume_FirstConnect_ToDefaultLaunch;
LABEL_123:
    McTemplateU0q_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v55, (unsigned int)v5);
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

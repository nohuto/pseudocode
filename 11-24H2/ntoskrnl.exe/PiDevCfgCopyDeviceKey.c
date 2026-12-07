/*
 * XREFs of PiDevCfgCopyDeviceKey
 * Callers:
 *     PiDevCfgCopyDeviceKeys
 *     PiDevCfgCopyDeviceProperties
 * Callees:
 *     __security_check_cookie
 *     _PnpCtxRegDeleteTree
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryKeyInformation
 *     IopGetRegistryValue
 *     PiDevCfgConvertPropertyFromValue
 *     PiDevCfgGetKeySecurityDescriptor
 *     PiDevCfgParsePropertyKeyName
 *     PiDevCfgParseVariableName
 *     PiDevCfgPushCopyKeyEntry
 *     PiDevCfgResolveMultiSzValue
 *     PiDevCfgResolveVariable
 *     PiDevCfgSetObjectProperty
 *     PnpRegistryValueExists
 *     PnpValidateStringData
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     ZwClose
 *     ZwCreateKey
 *     ZwDeleteValueKey
 *     ZwEnumerateKey
 *     ZwEnumerateValueKey
 *     ZwOpenKey
 *     ZwSetSecurityObject
 *     ZwSetValueKey
 */

__int64 __fastcall PiDevCfgCopyDeviceKey(
        HANDLE KeyHandle,
        void *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int a5,
        HANDLE *a6,
        __int64 a7)
{
  HANDLE v7; // rsi
  unsigned __int16 *v8; // r15
  int RegistryKeyInformation; // ebx
  ULONG v10; // edx
  ULONG v11; // eax
  ULONG v12; // ebx
  WCHAR *Pool2; // rax
  WCHAR *v14; // r13
  WCHAR *v15; // r14
  ULONG i; // r12d
  NTSTATUS v17; // eax
  int v18; // edi
  __int64 v19; // rbx
  WCHAR *v20; // xmm0_8
  unsigned int v21; // ebx
  int v22; // ebx
  wchar_t *v23; // r12
  unsigned int v24; // r15d
  ULONG MaximumLength; // edi
  wchar_t *Buffer; // rsi
  ULONG v27; // r14d
  unsigned __int16 *v28; // rdx
  int v29; // eax
  PVOID v30; // rdi
  char *v31; // rsi
  PVOID v32; // r14
  WCHAR *v34; // rax
  int v35; // eax
  ULONG v36; // r15d
  ULONG v37; // esi
  HANDLE v38; // r12
  NTSTATUS v39; // eax
  __int64 v40; // rbx
  wchar_t *v41; // rdi
  bool v42; // al
  int v43; // eax
  char v44; // al
  _WORD *v45; // rcx
  int v46; // eax
  int v47; // eax
  unsigned int v48; // r9d
  int v49; // eax
  wchar_t *v50; // rdi
  int v51; // eax
  ULONG v52; // ecx
  int v53; // eax
  int v54; // eax
  int v55; // edx
  NTSTATUS v56; // eax
  HANDLE v57; // rdx
  __int64 v58; // rax
  wchar_t *Length; // [rsp+20h] [rbp-E0h]
  int ResultLength; // [rsp+28h] [rbp-D8h]
  ULONG ResultLengtha; // [rsp+28h] [rbp-D8h]
  unsigned int v62; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE KeyHandlea; // [rsp+68h] [rbp-98h]
  ULONG v64; // [rsp+70h] [rbp-90h] BYREF
  int v65; // [rsp+74h] [rbp-8Ch] BYREF
  HANDLE v66; // [rsp+78h] [rbp-88h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-80h] BYREF
  PVOID v68; // [rsp+88h] [rbp-78h] BYREF
  PVOID v69; // [rsp+90h] [rbp-70h] BYREF
  ULONG v70[2]; // [rsp+98h] [rbp-68h]
  HANDLE v71; // [rsp+A0h] [rbp-60h]
  ULONG v72; // [rsp+A8h] [rbp-58h] BYREF
  UNICODE_STRING *v73; // [rsp+B0h] [rbp-50h] BYREF
  PVOID P; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING ValueName; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v76; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v77; // [rsp+D4h] [rbp-2Ch]
  ULONG v78; // [rsp+D8h] [rbp-28h]
  ULONG Disposition; // [rsp+DCh] [rbp-24h] BYREF
  unsigned __int16 *v80; // [rsp+E0h] [rbp-20h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+E8h] [rbp-18h] BYREF
  PVOID v82; // [rsp+118h] [rbp+18h] BYREF
  __int64 v83; // [rsp+120h] [rbp+20h]
  HANDLE *v84; // [rsp+128h] [rbp+28h]
  UNICODE_STRING v85; // [rsp+130h] [rbp+30h] BYREF
  UNICODE_STRING v86; // [rsp+140h] [rbp+40h] BYREF
  UNICODE_STRING v87; // [rsp+150h] [rbp+50h] BYREF
  UNICODE_STRING DestinationString; // [rsp+160h] [rbp+60h] BYREF
  GUID v89; // [rsp+170h] [rbp+70h] BYREF
  int v90; // [rsp+180h] [rbp+80h]

  v7 = KeyHandle;
  v71 = KeyHandle;
  v83 = a7;
  v8 = a3;
  v84 = a6;
  v66 = 0LL;
  Handle = 0LL;
  v69 = 0LL;
  v64 = 0;
  P = 0LL;
  Disposition = 0;
  v82 = 0LL;
  v62 = 0;
  v72 = 0;
  KeyHandlea = a2;
  v77 = a4;
  v80 = a3;
  memset(&ObjectAttributes, 0, 44);
  v87 = 0LL;
  v90 = 0;
  v86 = 0LL;
  v76 = 1;
  DestinationString = 0LL;
  ValueName = 0LL;
  v85 = 0LL;
  v89 = 0LL;
  RegistryKeyInformation = IopGetRegistryKeyInformation(KeyHandle, &P);
  if ( RegistryKeyInformation >= 0 )
  {
    v10 = 2 * *((_DWORD *)P + 6) + 26;
    v64 = 2 * *((_DWORD *)P + 9) + 18;
    v11 = v64;
    if ( v64 <= v10 )
    {
      v11 = v10;
    }
    v12 = v11;
    *(_QWORD *)v70 = v11;
    ExFreePoolWithTag(P, 0);
    Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v12, 'cdpP');
    v14 = Pool2;
    if ( Pool2 )
    {
      v15 = Pool2;
      for ( i = 0; ; ++i )
      {
        v78 = i;
        v17 = ZwEnumerateValueKey(v7, i, KeyValueBasicInformation, v15, v12, &v64);
        RegistryKeyInformation = v17;
        if ( v17 >= 0 )
        {
          v15[((unsigned __int64)*((unsigned int *)v15 + 2) >> 1) + 6] = 0;
          RegistryKeyInformation = RtlInitUnicodeStringEx(&DestinationString, v15 + 6);
          if ( RegistryKeyInformation < 0 )
          {
            goto LABEL_30;
          }
          v18 = 0;
          v19 = v83;
          ValueName = DestinationString;
          v20 = (WCHAR *)_mm_srli_si128((__m128i)DestinationString, 8).m128i_u64[0];
          v65 = 0;
          if ( v83 )
          {
            if ( *(_QWORD *)(v83 + 16) )
            {
              v42 = PiDevCfgParseVariableName(v20, &v85, &v65);
              v18 = v65;
              if ( v42 )
              {
                if ( (v65 & 0x400000) != 0 )
                {
                  goto LABEL_44;
                }
                v73 = 0LL;
                v43 = PiDevCfgResolveVariable(v19, v85.Buffer, &v73);
                if ( v43 < 0 )
                {
                  if ( v43 != -1073741772 )
                  {
                    goto LABEL_44;
                  }
                  ValueName = v85;
                }
                else
                {
                  if ( (unsigned int)(*(_DWORD *)&v73[2].Length - 1) > 1
                    || *(_DWORD *)(&v73[2].MaximumLength + 1) > 0xFFFEu )
                  {
                    goto LABEL_44;
                  }
                  ValueName.Buffer = v73[2].Buffer;
                  ValueName.Length = *(&v73[2].MaximumLength + 1) - 2;
                  ValueName.MaximumLength = *(&v73[2].MaximumLength + 1);
                }
              }
            }
          }
          v21 = *((_DWORD *)v15 + 1) & 0xFFFF0000;
          v15[3] = 0;
          if ( (v21 & 0x400000) != 0 || v8 && !PiDevCfgParsePropertyKeyName(&ValueName.Length, &v89, &v76) )
          {
            goto LABEL_44;
          }
          v22 = v18 | v21;
          if ( (v22 & 0x30000) == 0 && (a5 & 1) != 0 )
          {
            goto LABEL_12;
          }
          if ( v8 )
          {
            v44 = (unsigned int)PnpGetObjectProperty(
                                  *(_QWORD **)&PiPnpRtlCtx,
                                  v8,
                                  v77,
                                  (char *)KeyHandlea,
                                  0LL,
                                  (__int64)&v89,
                                  &v62,
                                  0LL,
                                  0,
                                  (__int64)&v72,
                                  0) == -1073741789;
          }
          else
          {
            v44 = PnpRegistryValueExists(KeyHandlea, &ValueName);
          }
          if ( v44 )
          {
            if ( (v22 & 0x20000) != 0 || (a5 & 1) == 0 )
            {
              goto LABEL_44;
            }
LABEL_12:
            v68 = 0LL;
            v23 = 0LL;
            P = 0LL;
            RegistryKeyInformation = IopGetRegistryValue(v71, v20, 0, &v68);
            if ( RegistryKeyInformation < 0 )
            {
              goto LABEL_30;
            }
            v24 = *((_DWORD *)v68 + 1) & 0xFFFF0000;
            MaximumLength = *((_DWORD *)v68 + 3);
            Buffer = (wchar_t *)((char *)v68 + *((unsigned int *)v68 + 2));
            v27 = (unsigned __int16)*((_DWORD *)v68 + 1);
            if ( v83 && *(_QWORD *)(v83 + 16) )
            {
              if ( v27 - 1 > 1 )
              {
                goto LABEL_40;
              }
              if ( PnpValidateStringData((__int64)v68 + *((unsigned int *)v68 + 2), MaximumLength)
                && PiDevCfgParseVariableName(v45, &v85, &v65) )
              {
                Buffer = v85.Buffer;
                v73 = 0LL;
                v46 = PiDevCfgResolveVariable(v83, v85.Buffer, &v73);
                RegistryKeyInformation = v46;
                if ( v46 < 0 )
                {
                  RegistryKeyInformation = 0;
                  if ( v46 == -1073741772 )
                  {
                    MaximumLength = v85.MaximumLength;
                  }
                  else
                  {
                    Buffer = 0LL;
                  }
                  goto LABEL_17;
                }
                if ( (v65 & 0xC0000) == 0 )
                {
                  MaximumLength = *(_DWORD *)(&v73[2].MaximumLength + 1);
                  Buffer = v73[2].Buffer;
                  v27 = (unsigned __int16)*(_DWORD *)&v73[2].Length;
                  v24 |= *(_DWORD *)&v73[2].Length & 0xFFFF0000;
                  goto LABEL_17;
                }
                v47 = PiDevCfgResolveMultiSzValue(
                        *(_DWORD *)&v73[2].Length,
                        *(_DWORD *)(&v73[2].MaximumLength + 1),
                        v73[2].Buffer,
                        v65,
                        KeyHandlea,
                        ValueName.Buffer,
                        &v64,
                        &P);
                v23 = (wchar_t *)P;
                RegistryKeyInformation = v47;
                if ( v47 < 0 )
                {
                  Buffer = 0LL;
                  RegistryKeyInformation = 0;
                  goto LABEL_17;
                }
LABEL_56:
                MaximumLength = v64;
                v27 = 7;
                Buffer = v23;
                if ( v64 >= 2 && !*v23 )
                {
                  v24 |= 0x200000u;
                }
                goto LABEL_17;
              }
            }
            if ( v27 == 1 )
            {
LABEL_16:
              if ( (v24 & 0xC0000) == 0 )
              {
LABEL_17:
                if ( !Buffer )
                {
                  goto LABEL_47;
                }
                if ( v27 == 0x8000 )
                {
                  if ( !v80 && v84 )
                  {
                    RegistryKeyInformation = PiDevCfgPushCopyKeyEntry(
                                               v84,
                                               Buffer,
                                               KeyHandlea,
                                               ((v24 & 0x20000) == 0) | 0x80000000);
                  }
                  goto LABEL_47;
                }
                if ( !v27 && (v24 & 0x100000) != 0 )
                {
LABEL_47:
                  v31 = (char *)KeyHandlea;
                  goto LABEL_48;
                }
                v28 = v80;
                v29 = v24 & 0x200000;
                if ( !v80 )
                {
                  if ( !v29 )
                  {
                    ResultLengtha = MaximumLength;
                    v30 = v68;
                    Length = Buffer;
                    v31 = (char *)KeyHandlea;
                    RegistryKeyInformation = ZwSetValueKey(
                                               KeyHandlea,
                                               &ValueName,
                                               *(_DWORD *)v68,
                                               v27,
                                               Length,
                                               ResultLengtha);
LABEL_23:
                    if ( v23 )
                    {
                      ExFreePoolWithTag(v23, 0);
                    }
                    if ( !v80 && v27 != 0x8000 && (v24 & 0x100000) != 0 )
                    {
                      PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, v31, ValueName.Buffer);
                    }
                    ExFreePoolWithTag(v30, 0);
                    if ( RegistryKeyInformation < 0 )
                    {
                      goto LABEL_30;
                    }
                    v8 = v80;
                    v15 = v14;
                    i = v78;
                    goto LABEL_44;
                  }
                  v31 = (char *)KeyHandlea;
                  RegistryKeyInformation = ZwDeleteValueKey(KeyHandlea, &ValueName);
                  if ( RegistryKeyInformation == -1073741772 )
                  {
                    RegistryKeyInformation = 0;
                  }
LABEL_48:
                  v30 = v68;
                  goto LABEL_23;
                }
                if ( v29 )
                {
                  v51 = 0;
                  v82 = 0LL;
                  v52 = 0;
                  v62 = 0;
                  v72 = 0;
                  v50 = 0LL;
                  goto LABEL_146;
                }
                if ( v76 != 1 )
                {
                  v48 = v76;
                  v62 = v76;
                  goto LABEL_144;
                }
                if ( v27 == 1 || v27 == 2 )
                {
                  v48 = 18;
                  goto LABEL_142;
                }
                if ( v27 != 3 )
                {
                  switch ( v27 )
                  {
                    case 4u:
                      v48 = 7;
                      goto LABEL_142;
                    case 7u:
                      v48 = 8210;
                      goto LABEL_142;
                    case 0xBu:
                      v48 = 9;
LABEL_142:
                      v62 = v48;
LABEL_144:
                      v49 = PiDevCfgConvertPropertyFromValue(
                              v27,
                              MaximumLength,
                              Buffer,
                              v48,
                              (int *)&v72,
                              (GUID **)&v82);
                      v50 = (wchar_t *)v82;
                      RegistryKeyInformation = v49;
                      v51 = v62;
                      v52 = v72;
                      v28 = v80;
LABEL_146:
                      if ( RegistryKeyInformation >= 0 && (v50 || !v51) )
                      {
                        v53 = PiDevCfgSetObjectProperty(
                                *(_QWORD **)&PiPnpRtlCtx,
                                0LL,
                                v28,
                                v77,
                                (char *)KeyHandlea,
                                ResultLength,
                                (__int64)&v89,
                                v51,
                                v50,
                                v52,
                                0);
                        RegistryKeyInformation = v53;
                        if ( v53 == -1073741790 || !v62 && v53 == -1073741275 )
                        {
                          RegistryKeyInformation = 0;
                        }
                        if ( v50 )
                        {
                          if ( v50 != Buffer )
                          {
                            ExFreePoolWithTag(v50, 0);
                          }
                          v82 = 0LL;
                        }
                      }
                      goto LABEL_47;
                  }
                }
                v48 = 4099;
                goto LABEL_142;
              }
              v35 = PiDevCfgResolveMultiSzValue(v27, MaximumLength, Buffer, v24, KeyHandlea, ValueName.Buffer, &v64, &P);
              v23 = (wchar_t *)P;
              RegistryKeyInformation = v35;
              if ( v35 < 0 )
              {
                RegistryKeyInformation = 0;
                goto LABEL_47;
              }
              goto LABEL_56;
            }
LABEL_40:
            if ( v27 != 2 && v27 != 7 )
            {
              goto LABEL_17;
            }
            goto LABEL_16;
          }
          if ( (v22 & 0x10000) == 0 )
          {
            goto LABEL_12;
          }
LABEL_44:
          v12 = v70[0];
          v7 = v71;
          continue;
        }
        if ( v17 == STATUS_NO_MORE_ENTRIES )
        {
          break;
        }
        if ( v17 != STATUS_BUFFER_OVERFLOW )
        {
          goto LABEL_30;
        }
        ExFreePoolWithTag(v14, 0);
        v12 = v64;
        *(_QWORD *)v70 = v64;
        v34 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v64, 'cdpP');
        v14 = v34;
        if ( !v34 )
        {
          v32 = v69;
          RegistryKeyInformation = -1073741670;
          goto LABEL_33;
        }
        v15 = v34;
        --i;
      }
      RegistryKeyInformation = 0;
      if ( v8 )
      {
LABEL_30:
        v32 = v69;
      }
      else
      {
        v32 = v69;
        if ( v84 )
        {
          v36 = v70[0];
          v37 = 0;
          v38 = v71;
          while ( 1 )
          {
            v39 = ZwEnumerateKey(v38, v37, KeyBasicInformation, v14, v36, &v64);
            RegistryKeyInformation = v39;
            if ( v39 < 0 )
            {
              break;
            }
            v14[((unsigned __int64)*((unsigned int *)v14 + 3) >> 1) + 8] = 0;
            RegistryKeyInformation = RtlInitUnicodeStringEx(&v87, v14 + 8);
            if ( RegistryKeyInformation < 0 )
            {
              goto LABEL_31;
            }
            v86 = v87;
            ObjectAttributes.Length = 48;
            ObjectAttributes.RootDirectory = v38;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            ObjectAttributes.ObjectName = &v87;
            RegistryKeyInformation = ZwOpenKey(&v66, KEY_READ, &ObjectAttributes);
            if ( RegistryKeyInformation < 0 )
            {
              goto LABEL_31;
            }
            v40 = v83;
            v41 = 0LL;
            v65 = 0;
            if ( v83 && *(_QWORD *)(v83 + 16) && PiDevCfgParseVariableName(v87.Buffer, &v85, &v65) )
            {
              v73 = 0LL;
              v54 = PiDevCfgResolveVariable(v40, v85.Buffer, &v73);
              if ( v54 < 0 )
              {
                if ( v54 != -1073741772 )
                {
LABEL_162:
                  ZwClose(v66);
                  v66 = 0LL;
                  goto LABEL_80;
                }
                v86 = v85;
              }
              else
              {
                v55 = *(_DWORD *)&v73[2].Length;
                if ( (unsigned int)(v55 - 1) <= 1 )
                {
                  v86.Buffer = v73[2].Buffer;
                  v86.Length = *(&v73[2].MaximumLength + 1) - 2;
                  v86.MaximumLength = *(&v73[2].MaximumLength + 1);
                }
                else
                {
                  if ( v55 != 7 )
                  {
                    goto LABEL_162;
                  }
                  v41 = v73[2].Buffer;
                }
              }
            }
            RegistryKeyInformation = PiDevCfgGetKeySecurityDescriptor(v66, &v69);
            if ( RegistryKeyInformation >= 0 )
            {
              v32 = v69;
            }
            else
            {
              RegistryKeyInformation = 0;
              v69 = 0LL;
              v32 = 0LL;
            }
            if ( v41 )
            {
              while ( 1 )
              {
                if ( !*v41 )
                {
                  goto LABEL_75;
                }
                RtlInitUnicodeString(&v86, v41);
                ObjectAttributes.RootDirectory = KeyHandlea;
                ObjectAttributes.SecurityQualityOfService = 0LL;
                ObjectAttributes.ObjectName = &v86;
                ObjectAttributes.Length = 48;
                ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                ObjectAttributes.SecurityDescriptor = v32;
                v56 = ZwOpenKey(&Handle, KEY_ALL_ACCESS, &ObjectAttributes);
                RegistryKeyInformation = v56;
                if ( v56 < 0 )
                {
                  if ( v56 != STATUS_OBJECT_NAME_NOT_FOUND )
                  {
                    goto LABEL_75;
                  }
                  if ( (v65 & 0x10000) != 0 )
                  {
                    RegistryKeyInformation = 0;
                    goto LABEL_179;
                  }
                  RegistryKeyInformation = ZwCreateKey(&Handle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, 0LL);
                  if ( RegistryKeyInformation < 0 )
                  {
                    goto LABEL_75;
                  }
                }
                else if ( v32 )
                {
                  ZwSetSecurityObject(Handle, 4u, v32);
                }
                v57 = v66;
                if ( !v66 )
                {
                  ObjectAttributes.Length = 48;
                  ObjectAttributes.ObjectName = &v87;
                  ObjectAttributes.RootDirectory = v38;
                  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                  RegistryKeyInformation = ZwOpenKey(&v66, KEY_READ, &ObjectAttributes);
                  if ( RegistryKeyInformation < 0 )
                  {
                    goto LABEL_182;
                  }
                  v57 = v66;
                }
                RegistryKeyInformation = PiDevCfgPushCopyKeyEntry(v84, v57, Handle, a5 | 0x40000000u);
                if ( RegistryKeyInformation < 0 )
                {
LABEL_182:
                  ZwClose(Handle);
                  goto LABEL_74;
                }
                v66 = 0LL;
                Handle = 0LL;
LABEL_179:
                v58 = -1LL;
                do
                {
                  ++v58;
                }
                while ( v41[v58] );
                v41 += v58 + 1;
              }
            }
            ObjectAttributes.RootDirectory = KeyHandlea;
            ObjectAttributes.SecurityQualityOfService = 0LL;
            ObjectAttributes.ObjectName = &v86;
            ObjectAttributes.Length = 48;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            ObjectAttributes.SecurityDescriptor = v32;
            RegistryKeyInformation = ZwCreateKey(&Handle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, &Disposition);
            if ( RegistryKeyInformation >= 0 )
            {
              if ( Disposition == 2 && v32 )
              {
                ZwSetSecurityObject(Handle, 4u, v32);
              }
              RegistryKeyInformation = PiDevCfgPushCopyKeyEntry(v84, v66, Handle, a5 | 0x40000000u);
              if ( RegistryKeyInformation < 0 )
              {
                ZwClose(Handle);
              }
              v66 = 0LL;
LABEL_74:
              Handle = 0LL;
            }
LABEL_75:
            if ( v32 )
            {
              ExFreePoolWithTag(v32, 0);
              v32 = 0LL;
              v69 = 0LL;
            }
            if ( v66 )
            {
              ZwClose(v66);
              v66 = 0LL;
            }
            if ( RegistryKeyInformation < 0 )
            {
              goto LABEL_31;
            }
LABEL_80:
            ++v37;
          }
          if ( v39 != STATUS_NO_MORE_ENTRIES )
          {
            if ( v39 != STATUS_BUFFER_OVERFLOW )
            {
              goto LABEL_31;
            }
            ExFreePoolWithTag(v14, 0);
            v36 = v64;
            v14 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, v64, 'cdpP');
            if ( !v14 )
            {
              RegistryKeyInformation = -1073741670;
              goto LABEL_33;
            }
            --v37;
            goto LABEL_80;
          }
          RegistryKeyInformation = 0;
        }
      }
LABEL_31:
      if ( v14 )
      {
        ExFreePoolWithTag(v14, 0);
      }
LABEL_33:
      if ( v32 )
      {
        ExFreePoolWithTag(v32, 0);
      }
    }
    else
    {
      RegistryKeyInformation = -1073741670;
    }
  }
  if ( v66 )
  {
    ZwClose(v66);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)RegistryKeyInformation;
}

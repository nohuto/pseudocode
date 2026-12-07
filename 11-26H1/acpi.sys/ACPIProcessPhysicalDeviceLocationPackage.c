/*
 * XREFs of ACPIProcessPhysicalDeviceLocationPackage
 * Callers:
 *     ACPIProcessPhysicalDeviceLocation
 * Callees:
 *     ACPIGetPhysicalDeviceLocationBuffer
 *     AMLIEvalPkgDataElement
 *     AMLIFreeDataBuffs
 */

__int64 __fastcall ACPIProcessPhysicalDeviceLocationPackage(__int64 a1, _DWORD *a2, __int64 a3)
{
  unsigned int *v3; // r12
  unsigned int v5; // r14d
  int v8; // edi
  _DWORD *v9; // rdx
  UNICODE_STRING *v10; // r13
  _QWORD *v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned __int16 v22; // dx
  NTSTATUS v23; // eax
  __int64 v24; // rax
  unsigned __int16 v25; // dx
  __int64 v26; // rax
  __int128 v28; // [rsp+20h] [rbp-89h] BYREF
  __int128 v29; // [rsp+30h] [rbp-79h]
  GUID *Guid; // [rsp+40h] [rbp-69h]
  STRING SourceString; // [rsp+48h] [rbp-61h] BYREF
  UNICODE_STRING StringIn; // [rsp+58h] [rbp-51h] BYREF
  __int128 v33; // [rsp+68h] [rbp-41h] BYREF
  __int128 v34; // [rsp+78h] [rbp-31h]
  _QWORD *v35; // [rsp+88h] [rbp-21h]
  _OWORD v36[2]; // [rsp+90h] [rbp-19h] BYREF
  __int64 v37; // [rsp+B0h] [rbp+7h]

  v3 = *(unsigned int **)(a1 + 32);
  v37 = 0LL;
  v35 = 0LL;
  Guid = 0LL;
  v5 = 1;
  SourceString = 0LL;
  StringIn = 0LL;
  memset(v36, 0, sizeof(v36));
  v33 = 0LL;
  v34 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  if ( !*v3 )
  {
    v8 = -1073741823;
    goto LABEL_92;
  }
  if ( a2 || (v8 = 0, a3) )
  {
    v8 = AMLIEvalPkgDataElement(a1, 0, (__int64)v36);
    if ( v8 >= 0 )
    {
      if ( !a2 || (v8 = ACPIGetPhysicalDeviceLocationBuffer((__int64)v36, a2), v8 >= 0) )
      {
        if ( a3 )
        {
          v9 = (_DWORD *)(a3 + 16);
          if ( a2 )
          {
            *(_OWORD *)v9 = *(_OWORD *)a2;
            *(_DWORD *)(a3 + 32) = a2[4];
          }
          else
          {
            v8 = ACPIGetPhysicalDeviceLocationBuffer((__int64)v36, v9);
            if ( v8 < 0 )
            {
              goto LABEL_92;
            }
          }
          if ( *v3 > 1 )
          {
            v10 = (UNICODE_STRING *)(a3 + 120);
            do
            {
              if ( v35 )
              {
                AMLIFreeDataBuffs((__int64)&v33);
                v35 = 0LL;
              }
              if ( Guid )
              {
                AMLIFreeDataBuffs((__int64)&v28);
                Guid = 0LL;
              }
              v8 = AMLIEvalPkgDataElement(a1, v5, (__int64)&v33);
              if ( v8 < 0 )
              {
                break;
              }
              if ( WORD1(v33) == 3 && DWORD2(v34) == 16 )
              {
                v11 = v35;
                v12 = *v35 - *(_QWORD *)&ACPI_PLD_JOINT_BUFFER_GUID.Data1;
                if ( *v35 == *(_QWORD *)&ACPI_PLD_JOINT_BUFFER_GUID.Data1 )
                {
                  v12 = v35[1] - *(_QWORD *)ACPI_PLD_JOINT_BUFFER_GUID.Data4;
                }
                if ( v12 )
                {
                  v13 = *v35 - *(_QWORD *)&ACPI_PLD_SPATIAL_BUFFER_GUID.Data1;
                  if ( *v35 == *(_QWORD *)&ACPI_PLD_SPATIAL_BUFFER_GUID.Data1 )
                  {
                    v13 = v35[1] - *(_QWORD *)ACPI_PLD_SPATIAL_BUFFER_GUID.Data4;
                  }
                  if ( v13 )
                  {
                    v14 = *v35 - *(_QWORD *)&ACPI_PLD_INTERFACE_CLASS_BUFFER_GUID.Data1;
                    if ( *v35 == *(_QWORD *)&ACPI_PLD_INTERFACE_CLASS_BUFFER_GUID.Data1 )
                    {
                      v14 = v35[1] - *(_QWORD *)ACPI_PLD_INTERFACE_CLASS_BUFFER_GUID.Data4;
                    }
                    if ( v14 )
                    {
                      v16 = *v35 - *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_ANSI_BUFFER_GUID.Data1;
                      if ( *v35 == *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_ANSI_BUFFER_GUID.Data1 )
                      {
                        v16 = v35[1] - *(_QWORD *)ACPI_PLD_INTERFACE_INSTANCE_ANSI_BUFFER_GUID.Data4;
                      }
                      if ( !v16 )
                      {
                        goto LABEL_66;
                      }
                      v17 = *v35 - *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_UNICODE_BUFFER_GUID.Data1;
                      if ( *v35 == *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_UNICODE_BUFFER_GUID.Data1 )
                      {
                        v17 = v35[1] - *(_QWORD *)ACPI_PLD_INTERFACE_INSTANCE_UNICODE_BUFFER_GUID.Data4;
                      }
                      if ( !v17 )
                      {
                        goto LABEL_66;
                      }
                      v18 = *v35 - *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_GUID_BUFFER_GUID.Data1;
                      if ( *v35 == *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_GUID_BUFFER_GUID.Data1 )
                      {
                        v18 = v35[1] - *(_QWORD *)ACPI_PLD_INTERFACE_INSTANCE_GUID_BUFFER_GUID.Data4;
                      }
                      if ( v18 )
                      {
                        v19 = *v35 - *(_QWORD *)&ACPI_PLD_CONTAINER_BUFFER_GUID.Data1;
                        if ( *v35 == *(_QWORD *)&ACPI_PLD_CONTAINER_BUFFER_GUID.Data1 )
                        {
                          v19 = v35[1] - *(_QWORD *)ACPI_PLD_CONTAINER_BUFFER_GUID.Data4;
                        }
                        if ( !v19 && DWORD2(v29) >= 0x10 )
                        {
                          v20 = *(_QWORD *)(a3 + 136) - *(_QWORD *)&GUID_NULL.Data1;
                          if ( !v20 )
                          {
                            v20 = *(_QWORD *)(a3 + 144) - *(_QWORD *)GUID_NULL.Data4;
                          }
                          if ( !v20 )
                          {
                            *(GUID *)(a3 + 136) = *Guid;
                          }
                        }
                      }
                      else
                      {
LABEL_66:
                        if ( !*(_QWORD *)(a3 + 128) )
                        {
                          v8 = AMLIEvalPkgDataElement(a1, v5 + 1, (__int64)&v28);
                          if ( v8 < 0 )
                          {
                            break;
                          }
                          if ( WORD1(v28) == 3 )
                          {
                            v21 = *v11 - *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_ANSI_BUFFER_GUID.Data1;
                            if ( *v11 == *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_ANSI_BUFFER_GUID.Data1 )
                            {
                              v21 = v11[1] - *(_QWORD *)ACPI_PLD_INTERFACE_INSTANCE_ANSI_BUFFER_GUID.Data4;
                            }
                            if ( v21 )
                            {
                              v24 = *v11 - *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_UNICODE_BUFFER_GUID.Data1;
                              if ( *v11 == *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_UNICODE_BUFFER_GUID.Data1 )
                              {
                                v24 = v11[1] - *(_QWORD *)ACPI_PLD_INTERFACE_INSTANCE_UNICODE_BUFFER_GUID.Data4;
                              }
                              if ( v24 )
                              {
                                v26 = *v11 - *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_GUID_BUFFER_GUID.Data1;
                                if ( *v11 == *(_QWORD *)&ACPI_PLD_INTERFACE_INSTANCE_GUID_BUFFER_GUID.Data1 )
                                {
                                  v26 = v11[1] - *(_QWORD *)ACPI_PLD_INTERFACE_INSTANCE_GUID_BUFFER_GUID.Data4;
                                }
                                if ( !v26 && DWORD2(v29) >= 0x10 )
                                {
                                  v23 = RtlStringFromGUID(Guid, v10);
LABEL_90:
                                  v8 = v23;
                                  if ( v23 < 0 )
                                  {
                                    break;
                                  }
                                }
                              }
                              else if ( DWORD2(v29) >= 0x10 )
                              {
                                v25 = 0;
                                StringIn.Buffer = (wchar_t *)Guid;
                                StringIn.Length = 0;
                                StringIn.MaximumLength = 16;
                                do
                                {
                                  if ( !*((_WORD *)&Guid->Data1 + ((unsigned __int64)v25 >> 1)) )
                                  {
                                    break;
                                  }
                                  v25 += 2;
                                  StringIn.Length = v25;
                                }
                                while ( v25 < 0x10u );
                                if ( v25 )
                                {
                                  v23 = RtlDuplicateUnicodeString(1u, &StringIn, v10);
                                  goto LABEL_90;
                                }
                              }
                            }
                            else if ( DWORD2(v29) >= 0x10 )
                            {
                              v22 = 0;
                              SourceString.Buffer = (char *)Guid;
                              SourceString.Length = 0;
                              SourceString.MaximumLength = 16;
                              do
                              {
                                if ( !*((_BYTE *)&Guid->Data1 + v22) )
                                {
                                  break;
                                }
                                SourceString.Length = ++v22;
                              }
                              while ( v22 < 0x10u );
                              v10 = (UNICODE_STRING *)(a3 + 120);
                              if ( v22 )
                              {
                                v23 = RtlAnsiStringToUnicodeString((PUNICODE_STRING)(a3 + 120), &SourceString, 1u);
                                goto LABEL_90;
                              }
                            }
                          }
                        }
                      }
                    }
                    else
                    {
                      v15 = *(_QWORD *)(a3 + 104) - *(_QWORD *)&GUID_NULL.Data1;
                      if ( !v15 )
                      {
                        v15 = *(_QWORD *)(a3 + 112) - *(_QWORD *)GUID_NULL.Data4;
                      }
                      if ( !v15 )
                      {
                        v8 = AMLIEvalPkgDataElement(a1, v5 + 1, (__int64)&v28);
                        if ( v8 < 0 )
                        {
                          break;
                        }
                        if ( WORD1(v28) == 3 && DWORD2(v29) >= 0x10 )
                        {
                          *(GUID *)(a3 + 104) = *Guid;
                        }
                      }
                    }
                  }
                  else if ( (*(_BYTE *)(a3 + 52) & 0x1F) == 0 )
                  {
                    v8 = AMLIEvalPkgDataElement(a1, v5 + 1, (__int64)&v28);
                    if ( v8 < 0 )
                    {
                      break;
                    }
                    if ( WORD1(v28) == 3 && DWORD2(v29) >= 0x10 )
                    {
                      *(GUID *)(a3 + 52) = *Guid;
                    }
                  }
                }
                else if ( (*(_BYTE *)(a3 + 36) & 0x1F) == 0 )
                {
                  v8 = AMLIEvalPkgDataElement(a1, v5 + 1, (__int64)&v28);
                  if ( v8 < 0 )
                  {
                    break;
                  }
                  if ( WORD1(v28) == 3 && DWORD2(v29) >= 0x10 )
                  {
                    *(GUID *)(a3 + 36) = *Guid;
                  }
                }
              }
              v5 += 2;
            }
            while ( v5 < *v3 );
          }
        }
      }
    }
  }
LABEL_92:
  if ( v37 )
  {
    AMLIFreeDataBuffs((__int64)v36);
  }
  if ( v35 )
  {
    AMLIFreeDataBuffs((__int64)&v33);
  }
  if ( Guid )
  {
    AMLIFreeDataBuffs((__int64)&v28);
  }
  return (unsigned int)v8;
}

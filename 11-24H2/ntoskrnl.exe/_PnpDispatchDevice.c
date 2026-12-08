/*
 * XREFs of _PnpDispatchDevice
 * Callers:
 *     _PnpGetObjectProperty
 *     _PnpGetObjectPropertyWorker
 *     _PnpOpenObjectRegKey
 *     PnpGetObjectProperty
 * Callees:
 *     _CmCreateDevice
 *     _CmDeleteDevice
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetDeviceMappedPropertyFromInstanceKeyRegValue
 *     _CmGetDeviceMappedPropertyFromRegProp
 *     _CmGetDeviceMappedPropertyKeys
 *     _CmGetDeviceMappedPropertyLocales
 *     _CmGetMatchingDeviceList
 *     _CmOpenDeviceRegKey
 *     _CmSetDeviceMappedProperty
 *     _CmValidateDeviceName
 *     _PnpMapCmStatusToDispatchStatus
 */

__int64 __fastcall PnpDispatchDevice(_QWORD *a1, WCHAR *a2, __int64 a3, int a4, _DWORD *a5)
{
  __int64 (__fastcall *v5)(__int64, __int64, int); // rbx
  __int128 *v8; // r8
  unsigned int DeviceMappedPropertyFromRegProp; // r10d
  GUID *v10; // r9
  unsigned int v11; // ebp
  int *v12; // r11
  unsigned int v13; // r13d
  const DEVPROPKEY *v14; // rdi
  __int64 v15; // rax
  unsigned int *v16; // r14
  void *v17; // rcx
  unsigned int i; // eax
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v22; // rdx
  unsigned int j; // ecx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  void *v27; // [rsp+50h] [rbp-58h]
  GUID *v28; // [rsp+58h] [rbp-50h]
  int *v29; // [rsp+60h] [rbp-48h]
  __int128 v30; // [rsp+68h] [rbp-40h] BYREF

  v5 = 0LL;
  v8 = 0LL;
  v30 = 0LL;
  if ( a4 == 8 )
  {
    DeviceMappedPropertyFromRegProp = -1073741802;
    v10 = (GUID *)*((_QWORD *)a5 + 4);
    v11 = a5[14] & 0xFFFF0000;
    v12 = (int *)*((_QWORD *)a5 + 3);
    v13 = a5[10];
    v14 = (const DEVPROPKEY *)*((_QWORD *)a5 + 2);
    v15 = *((_QWORD *)a5 + 1);
    v16 = (unsigned int *)*((_QWORD *)a5 + 6);
    v17 = *(void **)a5;
    v28 = v10;
    v29 = v12;
    *v16 = 0;
    v27 = v17;
    if ( !v15 )
    {
      for ( i = 0; i < 0x21; ++i )
      {
        v19 = (__int64)*(&CmDeviceRegPropMap + 3 * i);
        if ( v14->pid == *(_DWORD *)(v19 + 16) )
        {
          v22 = *(_QWORD *)&v14->fmtid.Data1 - *(_QWORD *)v19;
          if ( *(_QWORD *)&v14->fmtid.Data1 == *(_QWORD *)v19 )
          {
            v22 = *(_QWORD *)v14->fmtid.Data4 - *(_QWORD *)(v19 + 8);
          }
          if ( !v22 )
          {
            DeviceMappedPropertyFromRegProp = CmGetDeviceMappedPropertyFromRegProp(
                                                (__int64)a1,
                                                (__int64)a2,
                                                (__int64)v17,
                                                v14,
                                                v12,
                                                v10,
                                                v13,
                                                v16,
                                                v11);
            if ( DeviceMappedPropertyFromRegProp != -1073741802 )
            {
              return PnpMapCmStatusToDispatchStatus(DeviceMappedPropertyFromRegProp);
            }
            v10 = v28;
            v12 = v29;
            break;
          }
        }
      }
      for ( j = 0; ; ++j )
      {
        if ( j >= 2 )
        {
          goto LABEL_23;
        }
        v24 = (__int64)*(&off_140B54CE0 + 4 * j);
        if ( v14->pid == *(_DWORD *)(v24 + 16) )
        {
          v26 = *(_QWORD *)&v14->fmtid.Data1 - *(_QWORD *)v24;
          if ( *(_QWORD *)&v14->fmtid.Data1 == *(_QWORD *)v24 )
          {
            v26 = *(_QWORD *)v14->fmtid.Data4 - *(_QWORD *)(v24 + 8);
          }
          if ( !v26 )
          {
            break;
          }
        }
      }
      DeviceMappedPropertyFromRegProp = CmGetDeviceMappedPropertyFromInstanceKeyRegValue(
                                          (__int64)a1,
                                          (int)a2,
                                          v27,
                                          (__int64)v14,
                                          v12,
                                          (__int64)v10,
                                          v13,
                                          v16);
      if ( DeviceMappedPropertyFromRegProp == -1073741802 )
      {
LABEL_23:
        while ( (unsigned int)v5 < 0x1C )
        {
          v25 = (__int64)*(&off_140B57160 + 2 * (unsigned int)v5);
          if ( v14->pid == *(_DWORD *)(v25 + 16) )
          {
            v20 = *(_QWORD *)&v14->fmtid.Data1 - *(_QWORD *)v25;
            if ( *(_QWORD *)&v14->fmtid.Data1 == *(_QWORD *)v25 )
            {
              v20 = *(_QWORD *)v14->fmtid.Data4 - *(_QWORD *)(v25 + 8);
            }
            if ( !v20 )
            {
              DeviceMappedPropertyFromRegProp = CmGetDeviceMappedPropertyFromComposite(
                                                  a1,
                                                  a2,
                                                  (char *)v27,
                                                  (__int64)v14,
                                                  v29,
                                                  v28,
                                                  v13,
                                                  v16,
                                                  v11);
              return PnpMapCmStatusToDispatchStatus(DeviceMappedPropertyFromRegProp);
            }
          }
          LODWORD(v5) = (_DWORD)v5 + 1;
        }
      }
    }
  }
  else if ( a4 == 2 )
  {
    DeviceMappedPropertyFromRegProp = CmOpenDeviceRegKey(
                                        a1,
                                        a2,
                                        16,
                                        0,
                                        *a5,
                                        *((_BYTE *)a5 + 4),
                                        *((_QWORD *)a5 + 1),
                                        a5 + 4);
  }
  else
  {
    switch ( a4 )
    {
      case 1:
        DeviceMappedPropertyFromRegProp = CmValidateDeviceName((__int64)a1, a2);
        break;
      case 3:
        DeviceMappedPropertyFromRegProp = CmCreateDevice(
                                            (__int64)a1,
                                            (__int64)a2,
                                            *a5,
                                            (HANDLE *)a5 + 1,
                                            (_BYTE *)a5 + 16,
                                            a5[5] & 0xFFFF0000);
        break;
      case 4:
        DeviceMappedPropertyFromRegProp = CmDeleteDevice(a1, a2, *a5 & 0xFFFF0000);
        break;
      case 5:
        if ( *(_QWORD *)a5 )
        {
          *(_QWORD *)&v30 = *(_QWORD *)a5;
          v5 = PnpCmMatchCallbackRoutine;
          v8 = &v30;
          *((_QWORD *)&v30 + 1) = *((_QWORD *)a5 + 1);
        }
        DeviceMappedPropertyFromRegProp = CmGetMatchingDeviceList(
                                            (__int64)a1,
                                            (__int64)v5,
                                            (__int64)v8,
                                            *((_WORD **)a5 + 2),
                                            a5[6],
                                            *((_DWORD **)a5 + 4),
                                            a5[10] & 0xFFFF0000);
        break;
      case 6:
        DeviceMappedPropertyFromRegProp = CmGetDeviceMappedPropertyKeys(
                                            a1,
                                            a2,
                                            *(void **)a5,
                                            0,
                                            *((_QWORD *)a5 + 3),
                                            a5[8],
                                            *((unsigned int **)a5 + 5));
        break;
      case 7:
        DeviceMappedPropertyFromRegProp = CmGetDeviceMappedPropertyLocales(
                                            (__int64)a1,
                                            (__int64)a2,
                                            0LL,
                                            *((_QWORD *)a5 + 1),
                                            *((_WORD **)a5 + 2),
                                            a5[6],
                                            *((_DWORD **)a5 + 4));
        break;
      case 9:
        DeviceMappedPropertyFromRegProp = CmSetDeviceMappedProperty(
                                            (__int64)a1,
                                            a2,
                                            *(void **)a5,
                                            *((_QWORD *)a5 + 1),
                                            *((_QWORD *)a5 + 2),
                                            a5[6],
                                            *((PLARGE_INTEGER *)a5 + 4),
                                            a5[10]);
        break;
      default:
        DeviceMappedPropertyFromRegProp = -1073741811;
        break;
    }
  }
  return PnpMapCmStatusToDispatchStatus(DeviceMappedPropertyFromRegProp);
}

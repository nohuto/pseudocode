/*
 * XREFs of EfsFileControl
 * Callers:
 *     <none>
 * Callees:
 *     EfpsPerformAccessCheck
 *     EfsDeleteEfsData
 *     EfsModifyEfsState
 *     EfspCanOffloadCrypto
 *     EfspDevCryptoSetup
 *     EfspHasTCBPrivilege
 *     EfspIsCryptoOffloadTurnedOffByOverride
 *     EfspOnlineEncryptionAccessCheck
 *     EfspReleaseFsCtlData
 *     EfspTraceLogAssert
 *     EfspValidateAndParseFsctl
 *     EfsReadEfsData
 *     EfsSetEncrypt
 *     Feature_EfsLibMemoryLeaks__private_IsEnabledDeviceUsageNoInline
 *     FreeContextDataBlock
 *     memmove
 *     SetEfsData
 *     SetEfsData_Ge_Fix_EfsLibMemoryLeaks
 */

__int64 __fastcall EfsFileControl(
        PDEVICE_OBJECT a1,
        unsigned int a2,
        _DWORD *a3,
        _DWORD *a4,
        int a5,
        char a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        _LIST_ENTRY *a11,
        int a12,
        PDEVICE_OBJECT DeviceObject,
        int a14,
        int a15,
        char a16,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        UNICODE_STRING *a18,
        char a19,
        char a20,
        int *a21,
        bool *a22,
        _BYTE *a23,
        int *a24,
        _BYTE *a25,
        PVOID *a26)
{
  _UNKNOWN **v26; // rax
  PDEVICE_OBJECT v28; // rsi
  PDEVICE_OBJECT v29; // r14
  bool *v30; // r15
  unsigned int v31; // r9d
  unsigned int v32; // r8d
  int v33; // edi
  __int64 v34; // r8
  unsigned int v35; // r12d
  int v36; // r9d
  unsigned int v37; // r13d
  bool v38; // si
  __int64 *v39; // rcx
  int v40; // eax
  _DRIVER_OBJECT *v41; // rcx
  __int64 *p_DriverObject; // rcx
  int fixed; // eax
  _DRIVER_OBJECT *DriverObject; // rcx
  char v45; // di
  int v46; // esi
  void *v47; // r14
  char v49; // [rsp+60h] [rbp-98h] BYREF
  bool v50[3]; // [rsp+61h] [rbp-97h] BYREF
  int v51; // [rsp+64h] [rbp-94h]
  int v52; // [rsp+68h] [rbp-90h] BYREF
  _DWORD Size[3]; // [rsp+6Ch] [rbp-8Ch] BYREF
  __int128 v54; // [rsp+78h] [rbp-80h] BYREF
  __int128 v55; // [rsp+88h] [rbp-70h]
  __int128 v56; // [rsp+98h] [rbp-60h]
  int v57; // [rsp+A8h] [rbp-50h]
  PDEVICE_OBJECT v58; // [rsp+B0h] [rbp-48h]
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+0h] BYREF
  char v60; // [rsp+100h] [rbp+8h]

  v26 = &retaddr;
  v28 = a1;
  memset(Size, 0, sizeof(Size));
  v52 = 0;
  v54 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v29 = 0LL;
  v58 = 0LL;
  v49 = 0;
  LOBYTE(v26) = 0;
  v57 = (int)v26;
  v50[0] = 0;
  v60 = 0;
  if ( !a1 || !byte_140097F64 )
  {
    v30 = a22;
LABEL_124:
    v32 = 1354;
    goto LABEL_125;
  }
  v30 = a22;
  if ( !a22 || !a24 )
  {
    goto LABEL_124;
  }
  *a22 = 0;
  if ( a16 )
  {
    *a23 = 0;
  }
  *a25 = 0;
  if ( *(_BYTE *)(a10 + 64) && !EfspHasTCBPrivilege() )
  {
    v31 = -1073741790;
    v32 = 1375;
LABEL_126:
    v33 = v31;
    EfspTraceLogAssert((__int64)a1, 5, v32, v31);
    goto LABEL_127;
  }
  v33 = EfspValidateAndParseFsctl((unsigned __int64)v28, a2, &v49, (__int64)&v54);
  if ( v33 < 0 )
  {
    goto LABEL_127;
  }
  v35 = DWORD1(v54);
  if ( v49 )
  {
    v29 = v28;
    v58 = v28;
    LOBYTE(a1) = BYTE2(v28->ReferenceCount);
    *a22 = (char)a1;
  }
  v36 = DWORD2(v54);
  v37 = DWORD2(v54) & 0xF77FFFFF;
  if ( a8 == 590039 )
  {
    if ( (a7 & 1) != 0 )
    {
LABEL_15:
      v33 = -1073741662;
      goto LABEL_127;
    }
    if ( v35 )
    {
      if ( v35 != 1 && v35 != 4 )
      {
        v32 = 1448;
        goto LABEL_125;
      }
    }
    else if ( (_DWORD)v54 != (DWORD2(v54) & 0x777FFFFF) )
    {
      v32 = 1441;
LABEL_125:
      v31 = -1073741808;
      goto LABEL_126;
    }
  }
  if ( !*a22
    && !v35
    && (SDWORD2(v54) & 0x80000000) == 0
    && (DWORD2(v54) & 0x800000) == 0
    && ((DWORD2(v54) & 0x8000000) != 0 && (v37 == 1 || v37 == 4) || v37 == 3) )
  {
    a1 = DeviceObject;
    if ( DeviceObject )
    {
      EfspCanOffloadCrypto(DeviceObject, *(_DWORD *)(*((_QWORD *)&v55 + 1) + 4LL), a21, v50);
      v38 = v50[0];
      if ( v50[0] )
      {
        v38 = !EfspIsCryptoOffloadTurnedOffByOverride();
      }
      v36 = DWORD2(v54);
    }
    else
    {
      v38 = v57;
    }
    *a22 = v38;
    if ( v38 )
    {
      v33 = EfspDevCryptoSetup(DeviceObject, 0);
      if ( v33 < 0 )
      {
        goto LABEL_127;
      }
      v60 = 1;
      v36 = DWORD2(v54);
    }
  }
  if ( v35 > 5 )
  {
    if ( v35 != 6 )
    {
      if ( v35 == 7 )
      {
        goto LABEL_127;
      }
      if ( v35 != 8 && v35 != 9 )
      {
        if ( v35 != 10 )
        {
          v31 = -1073741808;
          v32 = 2040;
          goto LABEL_126;
        }
LABEL_102:
        if ( a3 && *a4 >= 4u )
        {
          if ( (a5 & 2) != 0 )
          {
            v33 = EfsReadEfsData(a9, (__int64)a11, v35 == 10, (PVOID *)&Size[1], Size, &v52);
            EfspReleaseFsCtlData((__int64)&v54);
            switch ( v52 )
            {
              case 0x10000:
                v33 = 0;
                v51 = 0;
                v46 = Size[0];
                if ( Size[0] <= *a4 )
                {
                  v47 = *(void **)&Size[1];
                  memmove(a3, *(const void **)&Size[1], Size[0]);
                  *a4 = v46;
                  ExFreePoolWithTag(v47, 0);
                }
                else
                {
                  *a3 = Size[0];
                  *a4 = 4;
                  ExFreePoolWithTag(*(PVOID *)&Size[1], 0);
                  v33 = -1073741789;
                  v51 = -1073741789;
                }
                break;
              case 0x200:
                v33 = -1073741167;
                break;
              case 0x1000:
                v31 = -1073741808;
                v32 = 1816;
                goto LABEL_126;
            }
          }
          else
          {
            v33 = -1073741808;
          }
        }
        else
        {
          v33 = -1073741811;
          v51 = -1073741811;
          EfspTraceLogAssert((__int64)a1, 5, 0x6BEu, 0xC000000D);
        }
        goto LABEL_127;
      }
    }
    goto LABEL_115;
  }
  if ( v35 == 5 )
  {
LABEL_115:
    if ( a18 && a18->Length )
    {
      v33 = -1073741811;
      goto LABEL_127;
    }
    if ( (a7 & 1) != 0 )
    {
      goto LABEL_15;
    }
    if ( (a6 & 2) == 0 && !EfspOnlineEncryptionAccessCheck(SecurityDescriptor, v35, v34, v36, a16) )
    {
      v32 = 1924;
      goto LABEL_47;
    }
    v33 = EfsModifyEfsState(v35, a9, a11, a16);
    goto LABEL_63;
  }
  if ( v35 )
  {
    if ( v35 == 1 )
    {
      if ( a19 || (v36 & 8) != 0 && (a5 & 2) == 0 || (v36 & 4) != 0 && (a5 & 1) == 0 )
      {
        *a25 = 1;
        goto LABEL_127;
      }
      if ( (unsigned int)Feature_EfsLibMemoryLeaks__private_IsEnabledDeviceUsageNoInline() )
      {
        p_DriverObject = (__int64 *)&v29->DriverObject;
        if ( !v29 )
        {
          p_DriverObject = 0LL;
        }
        fixed = SetEfsData_Ge_Fix_EfsLibMemoryLeaks(
                  (__int64)&v54,
                  a7,
                  a5,
                  a9,
                  a11,
                  p_DriverObject,
                  a20,
                  DeviceObject,
                  a24,
                  a25,
                  a26);
      }
      else
      {
        if ( v29 )
        {
          DriverObject = v29->DriverObject;
        }
        else
        {
          DriverObject = 0LL;
        }
        fixed = SetEfsData((__int64)&v54, a7, a5, a9, a11, DriverObject, a20, DeviceObject, a24, a25, a26);
      }
      v33 = fixed;
LABEL_79:
      EfspReleaseFsCtlData((__int64)&v54);
      if ( *a22 && !*a26 )
      {
        *a22 = 0;
      }
      if ( (unsigned int)Feature_EfsLibMemoryLeaks__private_IsEnabledDeviceUsageNoInline() && v29 && v29->DriverObject )
      {
        FreeContextDataBlock((PVOID *)&v29->DriverObject);
      }
      goto LABEL_127;
    }
    if ( v35 != 2 )
    {
      if ( v35 != 3 )
      {
        if ( (a6 & 0x12) == 0 && !EfpsPerformAccessCheck(SecurityDescriptor, 0x102u, 1) )
        {
          v32 = 1960;
LABEL_47:
          v31 = -1073741790;
          goto LABEL_126;
        }
        if ( (unsigned int)Feature_EfsLibMemoryLeaks__private_IsEnabledDeviceUsageNoInline() )
        {
          v39 = (__int64 *)&v29->DriverObject;
          if ( !v29 )
          {
            v39 = 0LL;
          }
          v40 = SetEfsData_Ge_Fix_EfsLibMemoryLeaks(
                  (__int64)&v54,
                  a7,
                  a5,
                  a9,
                  a11,
                  v39,
                  a20,
                  DeviceObject,
                  a24,
                  a25,
                  a26);
        }
        else
        {
          if ( v29 )
          {
            v41 = v29->DriverObject;
          }
          else
          {
            v41 = 0LL;
          }
          v40 = SetEfsData((__int64)&v54, a7, a5, a9, a11, v41, a20, DeviceObject, a24, a25, a26);
        }
        v33 = v40;
        goto LABEL_79;
      }
      goto LABEL_102;
    }
    if ( (a7 & 1) != 0 )
    {
      goto LABEL_15;
    }
    if ( (a6 & 2) == 0 )
    {
      v32 = 1839;
      goto LABEL_47;
    }
    if ( a5 )
    {
      v31 = -1073741808;
      v32 = 1854;
      goto LABEL_126;
    }
    v33 = EfsDeleteEfsData(a9, a11);
LABEL_63:
    EfspReleaseFsCtlData((__int64)&v54);
    goto LABEL_127;
  }
  if ( (a6 & 3) != 0 || (unsigned int)(v54 - 3) <= 1 && v37 - 3 <= 1 && (a6 & 0x10) != 0 )
  {
    v45 = a16;
  }
  else
  {
    v45 = a16;
    if ( !EfspOnlineEncryptionAccessCheck(SecurityDescriptor, 0, v34, v36, a16) )
    {
      v32 = 1671;
      goto LABEL_47;
    }
  }
  v33 = EfsSetEncrypt((__int64)&v54, a5, a9, a11, v45, a18, a23, (unsigned int *)a24, (int ***)a26);
  EfspReleaseFsCtlData((__int64)&v54);
  if ( *a22 && !*a26 )
  {
    *a22 = 0;
  }
LABEL_127:
  EfspReleaseFsCtlData((__int64)&v54);
  if ( v33 < 0 && v60 )
  {
    EfspDevCryptoSetup(DeviceObject, 1);
  }
  if ( *v30 && !*a26 )
  {
    *v30 = 0;
  }
  return (unsigned int)v33;
}

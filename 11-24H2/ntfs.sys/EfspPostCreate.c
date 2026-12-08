/*
 * XREFs of EfspPostCreate
 * Callers:
 *     EfsFilePostCreate
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EdpEnforcementLog_AutomaticEncryption
 *     EdpEnforcementLog_FileAccessDenied
 *     EfsFindInCache
 *     EfspHasPrivilege
 *     EfspPostCreateActionNeedsData
 *     EfspPostCreateImpersonateAndGetData
 *     EfspPostCreatePrepareAndSendFsctl
 *     EfspTraceLogAssert
 *     EfsRefreshCache
 *     FreeKRpcMemory
 */

__int64 __fastcall EfspPostCreate(
        _DEVICE_OBJECT *a1,
        _DEVICE_OBJECT *a2,
        _IRP *a3,
        PIO_SECURITY_CONTEXT a4,
        void *a5,
        char a6,
        __int64 a7,
        void ***a8,
        __int64 *a9,
        __int64 a10,
        SECURITY_IMPERSONATION_LEVEL a11,
        __int64 a12,
        char a13,
        int *a14,
        __int64 a15)
{
  int EcpListFromIrp; // edi
  _QWORD *v16; // r13
  __int64 v17; // r8
  BOOL v18; // esi
  unsigned int v20; // edx
  int v21; // esi
  int v22; // esi
  __int64 v23; // rcx
  __int64 *v24; // r13
  __int64 v25; // rax
  _QWORD *CurrentThreadTeb; // rax
  __int64 v27; // rcx
  unsigned __int8 v28; // [rsp+50h] [rbp-118h]
  char v29[3]; // [rsp+51h] [rbp-117h] BYREF
  int v30; // [rsp+54h] [rbp-114h] BYREF
  _IO_SECURITY_CONTEXT *v31; // [rsp+58h] [rbp-110h] BYREF
  __int64 v32; // [rsp+60h] [rbp-108h]
  void ***v33; // [rsp+68h] [rbp-100h]
  __int64 v34; // [rsp+70h] [rbp-F8h]
  void *v35; // [rsp+78h] [rbp-F0h]
  PIRP Irp; // [rsp+80h] [rbp-E8h]
  int *v37; // [rsp+88h] [rbp-E0h] BYREF
  void *v38; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v39; // [rsp+98h] [rbp-D0h]
  PECP_LIST EcpList; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-C0h]
  int *v42; // [rsp+B0h] [rbp-B8h]
  _DEVICE_OBJECT *v43; // [rsp+B8h] [rbp-B0h]
  _DEVICE_OBJECT *v44; // [rsp+C0h] [rbp-A8h]
  _DEVICE_OBJECT *v45; // [rsp+C8h] [rbp-A0h]
  _DEVICE_OBJECT *v46; // [rsp+D0h] [rbp-98h]
  _IRP *v47; // [rsp+D8h] [rbp-90h]
  void ***v48; // [rsp+E0h] [rbp-88h]
  __int64 *v49; // [rsp+E8h] [rbp-80h]
  __int64 v50; // [rsp+F0h] [rbp-78h]
  __int128 v51; // [rsp+F8h] [rbp-70h] BYREF
  _EVENT_DATA_DESCRIPTOR v52; // [rsp+108h] [rbp-60h] BYREF
  _IO_SECURITY_CONTEXT **v53; // [rsp+128h] [rbp-40h]
  int v54; // [rsp+130h] [rbp-38h]
  int v55; // [rsp+134h] [rbp-34h]

  v31 = a4;
  Irp = a3;
  v43 = a2;
  v44 = a1;
  v45 = a1;
  v46 = a2;
  v47 = a3;
  v35 = a5;
  v32 = a7;
  v33 = a8;
  v48 = a8;
  v49 = a9;
  v39 = a12;
  v42 = a14;
  v50 = a15;
  v30 = 0;
  v51 = 0LL;
  v38 = 0LL;
  v37 = 0LL;
  EcpListFromIrp = 0;
  EcpList = 0LL;
  v29[0] = 0;
  v34 = 0LL;
  v28 = 0;
  v41 = 0LL;
  v16 = *(_QWORD **)(a15 + 8);
  if ( (*(_DWORD *)a15 & 0x40000000) != 0 )
  {
    goto LABEL_12;
  }
  v17 = *a9;
  v18 = 0;
  if ( *a8 && v17 && v16 )
  {
    v18 = EfsFindInCache(v16 + 2, *a8, v17, a10) != 0;
    a4 = v31;
  }
  if ( !v18 )
  {
LABEL_12:
    v20 = *(_DWORD *)a15 & 0xBFFFFFFF;
    *(_DWORD *)a15 = v20;
    v21 = v20;
    if ( (a4->AccessState->PreviouslyGrantedAccess & 0x27) == 0 && (v20 & 0x80000003) == 0x80000000 )
    {
      if ( v16 )
      {
        ExFreePoolWithTag(v16, 0);
        *(_QWORD *)(a15 + 8) = 0LL;
      }
      v21 = -2147483640;
      *(_DWORD *)a15 = -2147483640;
    }
    v22 = v21 & 0xFFFFFFF;
    LODWORD(v31) = v22;
    if ( EfspPostCreateActionNeedsData(v22) )
    {
      if ( (unsigned int)(v22 - 1) <= 1 )
      {
        if ( (*(_DWORD *)(a15 + 4) & 1) != 0 )
        {
          EcpListFromIrp = -1073741662;
          EfspTraceLogAssert(v23, 1, 0x1C6u, 0xC00000A2);
          goto LABEL_7;
        }
        CurrentThreadTeb = PsGetCurrentThreadTeb();
        if ( CurrentThreadTeb )
        {
          v27 = CurrentThreadTeb[740];
          v34 = v27;
        }
        else
        {
          v27 = v34;
        }
        v24 = (__int64 *)v33;
        v28 = v27 == 3644083109LL;
      }
      else
      {
        v24 = (__int64 *)v33;
      }
      EcpListFromIrp = FsRtlGetEcpListFromIrp(Irp, &EcpList);
      if ( EcpListFromIrp < 0 )
      {
        goto LABEL_7;
      }
      EcpListFromIrp = EfspPostCreateImpersonateAndGetData(
                         a15,
                         v35,
                         a11,
                         (__int64)EcpList,
                         v32,
                         v28,
                         v39,
                         (__int64)v29,
                         &v37,
                         &v38);
      if ( (unsigned int)(v22 - 1) <= 1 )
      {
        EdpEnforcementLog_AutomaticEncryption((unsigned __int16 *)(v32 + 88), *a9, EcpListFromIrp);
      }
      if ( EcpListFromIrp < 0 )
      {
        if ( (unsigned int)(v22 - 1) <= 1
          && EfspHasPrivilege(v35)
          && (unsigned int)dword_140096288 > 5
          && tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
        {
          LODWORD(v31) = EcpListFromIrp;
          v53 = &v31;
          v54 = 4;
          v55 = 0;
          tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140096288, byte_140075155, 0LL, 0LL, 3u, &v52);
        }
        if ( v22 == 4 )
        {
          EdpEnforcementLog_FileAccessDenied((unsigned __int16 *)(v32 + 88), *a9, EcpListFromIrp);
        }
      }
      else
      {
        if ( !v29[0] )
        {
LABEL_21:
          v25 = v41;
          if ( !a13 )
          {
            v25 = (__int64)v38;
          }
          EcpListFromIrp = EfspPostCreatePrepareAndSendFsctl(v44, v43, (__int64)Irp, a15, a6, v37, v25, v42, &v30, &v51);
          if ( EcpListFromIrp >= 0 && v30 && *v24 )
          {
            if ( (int)EfsRefreshCache(&v51, *v24, *a9, a10) >= 0 )
            {
              *v24 = 0LL;
              *a9 = 0LL;
            }
            EcpListFromIrp = 0;
          }
          goto LABEL_7;
        }
        if ( v22 == 4 && (*(_DWORD *)a15 & 0x20000000) != 0 )
        {
          goto LABEL_7;
        }
      }
      EcpListFromIrp = -1073741790;
      goto LABEL_7;
    }
    v24 = (__int64 *)v33;
    goto LABEL_21;
  }
LABEL_7:
  if ( v37 )
  {
    FreeKRpcMemory(v37);
  }
  if ( v38 )
  {
    FreeKRpcMemory(v38);
  }
  return (unsigned int)EcpListFromIrp;
}

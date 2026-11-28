/*
 * XREFs of EfspPostCreate @ 0x14014BAEC
 * Callers:
 *     EfsFilePostCreate @ 0x14014B870 (EfsFilePostCreate.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1400361A0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x140036C18 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     EfspPostCreateActionNeedsData @ 0x14003D028 (EfspPostCreateActionNeedsData.c)
 *     EfspHasPrivilege @ 0x140057A40 (EfspHasPrivilege.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     EfspTraceLogAssert @ 0x1400BAFC0 (EfspTraceLogAssert.c)
 *     EdpEnforcementLog_FileAccessDenied @ 0x1401304A4 (EdpEnforcementLog_FileAccessDenied.c)
 *     FreeKRpcMemory @ 0x14014BF18 (FreeKRpcMemory.c)
 *     EfsFindInCache @ 0x14014BF34 (EfsFindInCache.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x14014C040 (EfspPostCreatePrepareAndSendFsctl.c)
 *     EfsRefreshCache @ 0x14014C4E4 (EfsRefreshCache.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x14014C680 (EfspPostCreateImpersonateAndGetData.c)
 *     EdpEnforcementLog_AutomaticEncryption @ 0x14026B020 (EdpEnforcementLog_AutomaticEncryption.c)
 */

__int64 __fastcall EfspPostCreate(
        __int64 a1,
        __int64 a2,
        _IRP *a3,
        __int64 a4,
        void *a5,
        char a6,
        __int64 a7,
        __int64 *a8,
        __int64 *a9,
        __int64 a10,
        unsigned int a11,
        __int64 a12,
        char a13,
        __int64 a14,
        __int64 a15)
{
  NTSTATUS EcpListFromIrp; // edi
  char *v16; // r13
  __int64 v17; // r8
  __int64 v18; // rdx
  BOOL v19; // esi
  unsigned int v21; // edx
  int v22; // esi
  int v23; // esi
  __int64 v24; // rcx
  __int64 *v25; // r13
  __int64 v26; // rax
  _QWORD *CurrentThreadTeb; // rax
  __int64 v28; // rcx
  bool v29; // [rsp+50h] [rbp-118h]
  _BYTE v30[3]; // [rsp+51h] [rbp-117h] BYREF
  int v31; // [rsp+54h] [rbp-114h] BYREF
  __int64 v32; // [rsp+58h] [rbp-110h] BYREF
  __int64 v33; // [rsp+60h] [rbp-108h]
  __int64 *v34; // [rsp+68h] [rbp-100h]
  __int64 v35; // [rsp+70h] [rbp-F8h]
  void *v36; // [rsp+78h] [rbp-F0h]
  PIRP Irp; // [rsp+80h] [rbp-E8h]
  __int64 v38; // [rsp+88h] [rbp-E0h] BYREF
  __int64 v39; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v40; // [rsp+98h] [rbp-D0h]
  PECP_LIST EcpList; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v42; // [rsp+A8h] [rbp-C0h]
  __int64 v43; // [rsp+B0h] [rbp-B8h]
  __int64 v44; // [rsp+B8h] [rbp-B0h]
  __int64 v45; // [rsp+C0h] [rbp-A8h]
  __int64 v46; // [rsp+C8h] [rbp-A0h]
  __int64 v47; // [rsp+D0h] [rbp-98h]
  _IRP *v48; // [rsp+D8h] [rbp-90h]
  __int64 *v49; // [rsp+E0h] [rbp-88h]
  __int64 *v50; // [rsp+E8h] [rbp-80h]
  __int64 v51; // [rsp+F0h] [rbp-78h]
  __int128 v52; // [rsp+F8h] [rbp-70h] BYREF
  _BYTE v53[32]; // [rsp+108h] [rbp-60h] BYREF
  __int64 *v54; // [rsp+128h] [rbp-40h]
  int v55; // [rsp+130h] [rbp-38h]
  int v56; // [rsp+134h] [rbp-34h]

  v32 = a4;
  Irp = a3;
  v44 = a2;
  v45 = a1;
  v46 = a1;
  v47 = a2;
  v48 = a3;
  v36 = a5;
  v33 = a7;
  v34 = a8;
  v49 = a8;
  v50 = a9;
  v40 = a12;
  v43 = a14;
  v51 = a15;
  v31 = 0;
  v52 = 0LL;
  v39 = 0LL;
  v38 = 0LL;
  EcpListFromIrp = 0;
  EcpList = 0LL;
  v30[0] = 0;
  v35 = 0LL;
  v29 = 0;
  v42 = 0LL;
  v16 = *(char **)(a15 + 8);
  if ( (*(_DWORD *)a15 & 0x40000000) != 0 )
    goto LABEL_12;
  v17 = *a9;
  v18 = *a8;
  v19 = 0;
  if ( *a8 && v17 && v16 )
  {
    v19 = (unsigned __int8)EfsFindInCache(v16 + 16, v18, v17, a10) != 0;
    a4 = v32;
  }
  if ( !v19 )
  {
LABEL_12:
    v21 = *(_DWORD *)a15 & 0xBFFFFFFF;
    *(_DWORD *)a15 = v21;
    v22 = v21;
    if ( (*(_DWORD *)(*(_QWORD *)(a4 + 8) + 20LL) & 0x27) == 0 && (v21 & 0x80000003) == 0x80000000 )
    {
      if ( v16 )
      {
        ExFreePoolWithTag(v16, 0);
        *(_QWORD *)(a15 + 8) = 0LL;
      }
      v22 = -2147483640;
      *(_DWORD *)a15 = -2147483640;
    }
    v23 = v22 & 0xFFFFFFF;
    LODWORD(v32) = v23;
    if ( EfspPostCreateActionNeedsData(v23) )
    {
      if ( (unsigned int)(v23 - 1) <= 1 )
      {
        if ( (*(_DWORD *)(a15 + 4) & 1) != 0 )
        {
          EcpListFromIrp = -1073741662;
          EfspTraceLogAssert(v24, 1, 454, -1073741662);
          goto LABEL_7;
        }
        CurrentThreadTeb = PsGetCurrentThreadTeb();
        if ( CurrentThreadTeb )
        {
          v28 = CurrentThreadTeb[740];
          v35 = v28;
        }
        else
        {
          v28 = v35;
        }
        v25 = v34;
        v29 = v28 == 3644083109LL;
      }
      else
      {
        v25 = v34;
      }
      EcpListFromIrp = FsRtlGetEcpListFromIrp(Irp, &EcpList);
      if ( EcpListFromIrp < 0 )
        goto LABEL_7;
      EcpListFromIrp = EfspPostCreateImpersonateAndGetData(a15, v36, a11, EcpList, v33, v29, v40, v30, &v38, &v39);
      if ( (unsigned int)(v23 - 1) <= 1 )
        EdpEnforcementLog_AutomaticEncryption(v33 + 88, *a9, (unsigned int)EcpListFromIrp);
      if ( EcpListFromIrp < 0 )
      {
        if ( (unsigned int)(v23 - 1) <= 1
          && EfspHasPrivilege(v36)
          && (unsigned int)dword_140096288 > 5
          && tlgKeywordOn((__int64)&dword_140096288, 0x200000000000LL) )
        {
          LODWORD(v32) = EcpListFromIrp;
          v54 = &v32;
          v55 = 4;
          v56 = 0;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140096288,
            byte_140075155,
            0LL,
            0LL,
            3u,
            (PEVENT_DATA_DESCRIPTOR)v53);
        }
        if ( v23 == 4 )
          EdpEnforcementLog_FileAccessDenied((unsigned __int16 *)(v33 + 88), *a9, EcpListFromIrp);
      }
      else
      {
        if ( !v30[0] )
        {
LABEL_21:
          v26 = v42;
          if ( !a13 )
            v26 = v39;
          EcpListFromIrp = EfspPostCreatePrepareAndSendFsctl(
                             v45,
                             v44,
                             (_DWORD)Irp,
                             a15,
                             a6,
                             v38,
                             v26,
                             v43,
                             (__int64)&v31,
                             (__int64)&v52);
          if ( EcpListFromIrp >= 0 )
          {
            if ( v31 )
            {
              v18 = *v25;
              if ( *v25 )
              {
                if ( (int)EfsRefreshCache(&v52, v18, *a9, a10) >= 0 )
                {
                  *v25 = 0LL;
                  *a9 = 0LL;
                }
                EcpListFromIrp = 0;
              }
            }
          }
          goto LABEL_7;
        }
        if ( v23 == 4 && (*(_DWORD *)a15 & 0x20000000) != 0 )
          goto LABEL_7;
      }
      EcpListFromIrp = -1073741790;
      goto LABEL_7;
    }
    v25 = v34;
    goto LABEL_21;
  }
LABEL_7:
  if ( v38 )
    FreeKRpcMemory(v38, v18, v17, a4);
  if ( v39 )
    FreeKRpcMemory(v39, v18, v17, a4);
  return (unsigned int)EcpListFromIrp;
}

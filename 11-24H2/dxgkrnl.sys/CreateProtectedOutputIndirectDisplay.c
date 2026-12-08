/*
 * XREFs of ?CreateProtectedOutputIndirectDisplay@@YAJPEAU_FDO_CONTEXT@@0W4_DXGKMDT_OPM_VIDEO_OUTPUT_SEMANTICS@@IPEAPEAX2@Z
 * Callers:
 *     ?DpiPdoHandleOpmIoctlsInternal@@YAJPEAU_FDO_CONTEXT@@PEAU_PDO_CONTEXT@@KPEAXK2KPEA_K@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkAcquireAdapterDdiSync
 *     DxgkAcquireAdapterOpmI2CSync
 *     DxgkOpmCreateHandle
 *     DxgkOpmGetRedirectionInfo
 *     DxgkReleaseAdapterDdiSync
 *     DxgkReleaseAdapterOpmI2CSync
 */

__int64 __fastcall CreateProtectedOutputIndirectDisplay(
        struct _FDO_CONTEXT *a1,
        struct _FDO_CONTEXT *a2,
        unsigned int a3,
        unsigned int a4,
        void **a5,
        void **a6)
{
  __int64 v9; // r14
  __int64 RedirectionInfo; // rbx
  int v11; // eax
  ADAPTER_DISPLAY **v12; // rcx
  __int64 v13; // r8
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // r8
  void *v19; // [rsp+40h] [rbp-49h] BYREF
  unsigned __int64 v20; // [rsp+48h] [rbp-41h] BYREF
  _OWORD v21[2]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v22; // [rsp+70h] [rbp-19h]
  int v23; // [rsp+78h] [rbp-11h]

  v19 = 0LL;
  v20 = 0LL;
  v9 = a4;
  if ( *((_DWORD *)a1 + 788) >= 2u )
  {
    v11 = DpiAcquireCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)a2 + 3), 0);
    LODWORD(RedirectionInfo) = v11;
    if ( v11 < 0 )
    {
      WdLogSingleEntry1(3LL, v11);
      WdLogGlobalForLineNumber = 77;
      return (unsigned int)RedirectionInfo;
    }
    v12 = (ADAPTER_DISPLAY **)*((_QWORD *)a2 + 504);
    memset(v21, 0, sizeof(v21));
    v22 = 0LL;
    v23 = 0;
    RedirectionInfo = (int)DxgkOpmGetRedirectionInfo(v12, v9, &v20, (__int64)v21);
    DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)a2 + 3), 0, v13);
    if ( (int)RedirectionInfo < 0 )
    {
      WdLogSingleEntry1(3LL, RedirectionInfo);
      WdLogGlobalForLineNumber = 88;
      return (unsigned int)RedirectionInfo;
    }
    if ( !v20 )
    {
      LODWORD(RedirectionInfo) = -1073741637;
      WdLogSingleEntry1(3LL, -1073741637LL);
      WdLogGlobalForLineNumber = 96;
      return (unsigned int)RedirectionInfo;
    }
    v14 = DpiAcquireCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)a1 + 3), 0);
    LODWORD(RedirectionInfo) = v14;
    if ( v14 < 0 )
    {
      WdLogSingleEntry1(3LL, v14);
      WdLogGlobalForLineNumber = 106;
      return (unsigned int)RedirectionInfo;
    }
    DxgkAcquireAdapterOpmI2CSync(*((_QWORD *)a1 + 504));
    DxgkAcquireAdapterDdiSync(*((_QWORD *)a1 + 504), 1);
    v15 = *((_DWORD *)a1 + 788);
    if ( v15 == 2 )
    {
      v16 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, _OWORD *, _DWORD, void **))a1 + 409))(
              *((_QWORD *)a1 + 6),
              a3,
              v20,
              v21,
              v9,
              &v19);
    }
    else
    {
      if ( v15 != 3 )
      {
        LODWORD(RedirectionInfo) = -1073741637;
LABEL_20:
        DxgkReleaseAdapterDdiSync(*((DXGADAPTER **)a1 + 504));
        DxgkReleaseAdapterOpmI2CSync(*((_QWORD *)a1 + 504));
        DpiReleaseCoreSyncAccessSafe(*((struct _DEVICE_OBJECT **)a1 + 3), 0, v17);
        return (unsigned int)RedirectionInfo;
      }
      v16 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, _OWORD *, __int64, int, void **))a1 + 408))(
              *((_QWORD *)a1 + 6),
              a3,
              v20,
              v21,
              v9,
              15,
              &v19);
    }
    LODWORD(RedirectionInfo) = v16;
    if ( v16 >= 0 )
    {
      LODWORD(RedirectionInfo) = DxgkOpmCreateHandle(*((ADAPTER_DISPLAY ***)a1 + 504), v19, a5);
      if ( (int)RedirectionInfo < 0 )
      {
        (*((void (__fastcall **)(_QWORD, void *))a1 + 407))(*((_QWORD *)a1 + 6), v19);
      }
      else
      {
        *a6 = v19;
      }
    }
    goto LABEL_20;
  }
  LODWORD(RedirectionInfo) = -1073741637;
  WdLogSingleEntry1(3LL, -1073741637LL);
  WdLogGlobalForLineNumber = 67;
  return (unsigned int)RedirectionInfo;
}

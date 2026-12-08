/*
 * XREFs of DxgkIsBootPrimarySource
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DmmIsSourcePresentedOnClientVidPnUsedByFirmware@@YAJQEAXIPEAE@Z
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall DxgkIsBootPrimarySource(DXGADAPTER *this, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned __int8 v4; // si
  int v6; // edx
  int IsSourcePresentedOnClientVidPnUsedByFirmware; // eax
  __int64 v8; // rbx
  __int64 v9; // rdx
  int v10; // eax
  unsigned __int8 v11; // bl
  unsigned __int8 v12[16]; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v13[144]; // [rsp+60h] [rbp-B8h] BYREF

  v2 = a2;
  v4 = 0;
  v12[0] = 0;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v13, this, 0LL);
  if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v13, 0LL) >= 0
    && ((v6 = *((_DWORD *)this + 111), (v6 & 1) != 0) || DXGADAPTER::IsBddFallbackDriver(this)) )
  {
    if ( (v6 & 0x8000) != 0 )
    {
      IsSourcePresentedOnClientVidPnUsedByFirmware = DmmIsSourcePresentedOnClientVidPnUsedByFirmware(this, v2, v12);
      if ( IsSourcePresentedOnClientVidPnUsedByFirmware >= 0 )
      {
        v4 = v12[0];
      }
      else
      {
        v8 = IsSourcePresentedOnClientVidPnUsedByFirmware;
        WdLogSingleEntry3(2LL, (__int64)this, v2, IsSourcePresentedOnClientVidPnUsedByFirmware);
        WdLogGlobalForLineNumber = 1034;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DmmIsSourcePresentedOnClientVidPnUsedByFirmware failed on adapter 0x%I64x (SourceId = 0x%I64x Status = 0x%I64x)",
          (__int64)this,
          v2,
          v8,
          0LL,
          0LL);
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v13);
      return v4;
    }
    else
    {
      v9 = *((_QWORD *)this + 396);
      if ( *(_DWORD *)(*(_QWORD *)(v9 + 16) + 200LL) == 1 )
      {
        v10 = *(_DWORD *)(v9 + 136);
      }
      else
      {
        v10 = -1;
      }
      v11 = (_DWORD)v2 == v10;
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v13);
      return v11;
    }
  }
  else
  {
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v13);
    return 0;
  }
}

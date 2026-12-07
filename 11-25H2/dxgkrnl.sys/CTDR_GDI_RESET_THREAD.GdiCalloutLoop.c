/*
 * XREFs of ?GdiCalloutLoop@CTDR_GDI_RESET_THREAD@@IEAAJAEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@@Z
 * Callers:
 *     ?Worker@CTDR_GDI_RESET_THREAD@@MEAAXXZ
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTDR_GDI_RESET_THREAD::GdiCalloutLoop(
        CTDR_GDI_RESET_THREAD *this,
        struct _VIDEO_WIN32K_CALLBACKS_PARAMS *a2)
{
  unsigned __int32 v2; // ebx
  bool v3; // zf
  __int64 v6; // r8
  __int64 v7; // r14
  _NT_PRODUCT_TYPE ProductType; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v10[8]; // [rsp+38h] [rbp-21h] BYREF
  __int64 v11; // [rsp+40h] [rbp-19h]
  _DWORD v12[2]; // [rsp+50h] [rbp-9h] BYREF
  __int64 v13; // [rsp+58h] [rbp-1h]
  __int128 v14; // [rsp+60h] [rbp+7h]
  __int64 v15; // [rsp+70h] [rbp+17h]
  __int64 v16; // [rsp+78h] [rbp+1Fh]
  int v17; // [rsp+80h] [rbp+27h]
  BOOL v18; // [rsp+84h] [rbp+2Bh]
  LONG Status; // [rsp+88h] [rbp+2Fh]
  int v20; // [rsp+8Ch] [rbp+33h]

  v2 = 0;
  v12[0] = 6;
  v16 = 0LL;
  v3 = a2->Param == 0;
  v13 = 0LL;
  v12[1] = 64;
  v18 = !v3;
  v15 = 0LL;
  v17 = 49;
  v20 = 0;
  v10[0] = 0;
  v14 = 0LL;
  CDisplayScenarioContextScope::ContextScopeConstructor((CDisplayScenarioContextScope *)v10, 0LL, 0x4Cu, 0);
  v7 = v11;
  do
  {
    LOBYTE(v6) = 1;
    SMgrGdiCallout(
      (__int64)a2,
      0x100000000LL,
      v6,
      (__int64)&CTDR_GDI_RESET_THREAD::IsTdrAdapterUsedInSessionCallback,
      *((_QWORD *)this + 3),
      v7);
    if ( a2->Status == -1073741816 )
    {
      ZwYieldExecution();
    }
  }
  while ( a2->Status == -1073741816 );
  Status = a2->Status;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v12, 0x100000000LL);
  ProductType = 0;
  RtlGetNtProductType(&ProductType);
  if ( ProductType != NtProductServer )
  {
    v2 = a2->Status;
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)v10);
  return v2;
}

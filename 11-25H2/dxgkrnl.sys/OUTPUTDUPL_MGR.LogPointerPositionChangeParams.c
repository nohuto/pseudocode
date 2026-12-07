/*
 * XREFs of ?LogPointerPositionChangeParams@OUTPUTDUPL_MGR@@AEAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 * Callers:
 *     ?ProcessPointerPositionChange@OUTPUTDUPL_MGR@@QEAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?ProcessPointerShapeChange@OUTPUTDUPL_MGR@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@Z
 * Callees:
 *     ?InitializePacketHeader@OUTPUTDUPL_MGR@@QEAAXPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@@Z
 *     ?LogEtw@OUTPUTDUPL_MGR@@QEAAXPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@@Z
 *     ?WriteDiagnosticEntry@DXGDIAGNOSTICS@@QEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 *     __security_check_cookie
 *     memset
 */

void __fastcall OUTPUTDUPL_MGR::LogPointerPositionChangeParams(
        OUTPUTDUPL_MGR *this,
        const struct _DXGKARG_SETPOINTERPOSITION *a2)
{
  OUTPUTDUPL_MGR *v4; // rcx
  OUTPUTDUPL_MGR *v5; // rcx
  __int64 v6; // r8
  UINT v7; // eax
  DXGDIAGNOSTICS *v8; // rcx
  _DWORD v9[20]; // [rsp+20h] [rbp-68h] BYREF

  memset(v9, 0, 0x48uLL);
  OUTPUTDUPL_MGR::InitializePacketHeader(v4, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v9);
  v9[13] = a2->VidPnSourceId;
  v9[14] = a2->X;
  v9[15] = a2->Y;
  v7 = a2->Flags.Value & 1;
  v9[1] = 72;
  v9[12] = 4;
  v9[16] = v7;
  if ( bTracingEnabled )
  {
    OUTPUTDUPL_MGR::LogEtw(v5, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v9, v6);
  }
  v8 = (DXGDIAGNOSTICS *)*((_QWORD *)this + 10);
  if ( v8 )
  {
    DXGDIAGNOSTICS::WriteDiagnosticEntry(v8, (struct _DXGK_DIAG_HEADER *)v9);
  }
}

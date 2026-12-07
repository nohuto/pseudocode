/*
 * XREFs of OutputDuplGetDiagnosticBuffer
 * Callers:
 *     DxgkEscape
 * Callees:
 *     ??IDXGADAPTER_REFERENCE@@QEAAPEAPEAVDXGADAPTER@@XZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DxgIsRemoteSessionUsingXddmMonitors@@YAHXZ
 *     ?FindOutputDuplManager@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12PEAPEAVOUTPUTDUPL_MGR@@@Z
 *     ?FindRemoteOutputDuplMgr@@YAPEAVOUTPUTDUPL_MGR@@XZ
 *     ?IsDiagRegKeyEnabled@OUTPUTDUPL_MGR@@AEAAHXZ
 *     ?ReadDiagnostics@DXGDIAGNOSTICS@@QEBAJPEAEPEAII@Z
 */

__int64 __fastcall OutputDuplGetDiagnosticBuffer(struct DXGADAPTER *this, __int64 a2)
{
  int v2; // edi
  struct DXGADAPTER **v5; // rbx
  struct DXGADAPTER **v6; // rax
  int OutputDuplManager; // eax
  __int64 v8; // rdx
  OUTPUTDUPL_MGR *v9; // rcx
  unsigned int v10; // esi
  struct OUTPUTDUPL_MGR *RemoteOutputDuplMgr; // rbx
  unsigned int *v12; // r8
  unsigned int v13; // ecx
  DXGADAPTER *v15; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  DXGADAPTER *v17; // [rsp+50h] [rbp-10h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-8h] BYREF
  struct OUTPUTDUPL_MGR *v19; // [rsp+80h] [rbp+20h] BYREF

  v2 = 0;
  v17 = 0LL;
  v15 = 0LL;
  v19 = 0LL;
  if ( !this || (unsigned int)DxgIsRemoteSessionUsingXddmMonitors((__int64)this, a2) )
  {
    RemoteOutputDuplMgr = FindRemoteOutputDuplMgr();
    v19 = RemoteOutputDuplMgr;
  }
  else
  {
    v5 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v17);
    v6 = (struct DXGADAPTER **)DXGADAPTER_REFERENCE::operator&(&v15);
    OutputDuplManager = FindOutputDuplManager(this, 0, v6, &v16, v5, &v18, &v19);
    v10 = OutputDuplManager;
    if ( OutputDuplManager < 0 )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(v9, v8) + 24) = OutputDuplManager;
      WdLogGlobalForLineNumber = 2998;
      goto LABEL_18;
    }
    RemoteOutputDuplMgr = v19;
  }
  if ( RemoteOutputDuplMgr )
  {
    if ( (unsigned int)OUTPUTDUPL_MGR::IsDiagRegKeyEnabled(v9) )
    {
      if ( *(_DWORD *)a2 || !*((_QWORD *)RemoteOutputDuplMgr + 10) )
      {
        *(_DWORD *)(a2 + 4) = 0;
      }
      else
      {
        v12 = (unsigned int *)(a2 + 4);
        v13 = g_IsInternalReleaseOrDbg != 0 ? 0x80000 : 0;
        if ( *(_DWORD *)(a2 + 4) >= v13 )
        {
          DXGDIAGNOSTICS::ReadDiagnostics(
            *((DXGDIAGNOSTICS **)RemoteOutputDuplMgr + 10),
            (unsigned __int8 *)(a2 + 8),
            v12,
            -1);
        }
        else
        {
          *v12 = v13;
          v2 = 1075707914;
        }
      }
    }
    else
    {
      v2 = -1073741790;
    }
    v10 = v2;
  }
  else
  {
    WdLogNewEntry5_WdTrace(v9, v8);
    WdLogGlobalForLineNumber = 3010;
    v10 = -1073741275;
  }
LABEL_18:
  DXGADAPTER_REFERENCE::Assign(&v15, 0LL);
  DXGADAPTER_REFERENCE::Assign(&v17, 0LL);
  return v10;
}

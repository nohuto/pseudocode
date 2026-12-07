/*
 * XREFs of DxgkGetAdapterDefaultScaling
 * Callers:
 *     ?_FillPathDescriptor@CDS_JOURNAL@@CAXPEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@AEBU_ENTRY@1@_N2PEAVDXGADAPTER@@@Z
 *     ?FillScalingIntent@CCD_TOPOLOGY@@QEAAXXZ
 *     ?LoadTopology@TOPOLOGY_SET_DESCRIPTOR@CCD_STORE@@QEAAJPEAVCCD_TOPOLOGY@@@Z
 *     ?MakeCloneGroupDWMClipBoxValid@CCD_TOPOLOGY@@QEAAJI@Z
 *     DxgkConvertDisplayConfigCScalingToDdiScaling
 *     DxgkGetPathsModality
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?GetAdapterDefaultScaling@VIDPN_MGR@@QEBA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DxgkGetAdapterDefaultScaling(struct _LUID *a1, int *a2)
{
  int AdapterDefaultScaling; // edi
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  _BYTE v9[8]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v10; // [rsp+58h] [rbp-20h]
  char v11; // [rsp+60h] [rbp-18h]
  unsigned __int64 v12; // [rsp+80h] [rbp+8h] BYREF

  v12 = 0LL;
  AdapterDefaultScaling = 3;
  Global = DXGGLOBAL::GetGlobal();
  v6 = DXGGLOBAL::ReferenceAdapterByLuid(Global, *a1, &v12);
  v7 = (__int64)v6;
  if ( v6 )
  {
    if ( *((_QWORD *)v6 + 396) )
    {
      if ( DXGADAPTER::IsCoreResourceSharedOwner(v6) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 8971;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"Potentinal Deadlock code path, Please contact basevid",
          8971LL,
          0LL,
          0LL,
          0LL,
          0LL);
        EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(
          (__int64 *)&v12,
          *(_QWORD *)(*(_QWORD *)(v7 + 3168) + 104LL));
        AdapterDefaultScaling = VIDPN_MGR::GetAdapterDefaultScaling(*(VIDPN_MGR **)(*(_QWORD *)(v7 + 3168) + 104LL));
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v12 + 40));
      }
      else
      {
        v10 = v7;
        v11 = 0;
        DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v9);
        if ( *(_DWORD *)(v7 + 200) == 1 )
        {
          EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(
            (__int64 *)&v12,
            *(_QWORD *)(*(_QWORD *)(v7 + 3168) + 104LL));
          v8 = *(_QWORD *)(v7 + 3168);
          if ( *(_BYTE *)(v8 + 289) )
          {
            AdapterDefaultScaling = 4;
          }
          else
          {
            AdapterDefaultScaling = VIDPN_MGR::GetAdapterDefaultScaling(*(VIDPN_MGR **)(v8 + 104));
          }
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v12 + 40));
        }
        else
        {
          WdLogSingleEntry3(3LL, v7, *(int *)(v7 + 416), *(unsigned int *)(v7 + 412));
          WdLogGlobalForLineNumber = 9004;
        }
        DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v9);
      }
      DXGADAPTER::ReleaseReference((DXGADAPTER *)v7);
    }
    else
    {
      WdLogSingleEntry2(3LL, a1->HighPart, a1->LowPart);
      WdLogGlobalForLineNumber = 8950;
    }
  }
  else
  {
    WdLogSingleEntry2(3LL, a1->HighPart, a1->LowPart);
    WdLogGlobalForLineNumber = 8944;
  }
  *a2 = AdapterDefaultScaling;
}

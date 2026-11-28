/*
 * XREFs of ??YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x1800B1AD8
 * Callers:
 *     ?LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D2118 (-LogScenarioStatsToSynthetic@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800B1C28 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 *     ??$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z @ 0x1800B1C58 (--$SafeAddInplace@_K@Math@Utils@Diagnostics@Microsoft@@SA_KAEA_K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::operator+=(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r10
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // r10
  unsigned int v6; // edx
  int v7; // r8d
  int v8; // eax
  unsigned int v9; // edx
  int v10; // r8d
  int v11; // eax
  unsigned int v12; // edx
  int v13; // r8d
  int v14; // eax
  __int64 v15; // r10
  __int64 v16; // r9
  __int64 v17; // r10
  __int64 v18; // r9
  __int64 v19; // r10
  __int64 v20; // r9
  __int64 v21; // r10
  __int64 v22; // r9
  __int64 v23; // r10
  __int64 v24; // r9
  __int64 v25; // r9
  _QWORD *v26; // r10
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // r9
  __int64 v30; // r10
  int v31; // r11d
  unsigned int v32; // edx
  int v33; // r8d
  __int64 v34; // r9

  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(a1, *a2);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(v3 + 8, *(_QWORD *)(v2 + 8));
  v6 = *(_DWORD *)(v4 + 16);
  v7 = *(_DWORD *)(v5 + 16);
  v8 = -1;
  if ( v6 + v7 >= v6 )
    v8 = v6 + v7;
  *(_DWORD *)(v4 + 16) = v8;
  v9 = *(_DWORD *)(v4 + 20);
  v10 = *(_DWORD *)(v5 + 20);
  v11 = -1;
  if ( v9 + v10 >= v9 )
    v11 = v9 + v10;
  *(_DWORD *)(v4 + 20) = v11;
  v12 = *(_DWORD *)(v4 + 24);
  v13 = *(_DWORD *)(v5 + 24);
  v14 = -1;
  if ( v12 + v13 >= v12 )
    v14 = v12 + v13;
  *(_DWORD *)(v4 + 24) = v14;
  *(float *)(v4 + 28) = *(float *)(v5 + 28) + *(float *)(v4 + 28);
  *(float *)(v4 + 32) = *(float *)(v5 + 32) + *(float *)(v4 + 32);
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v4 + 36, *(unsigned __int16 *)(v5 + 36));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v16 + 38, *(unsigned __int16 *)(v15 + 38));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v18 + 40, *(unsigned __int16 *)(v17 + 40));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v20 + 42, *(unsigned __int16 *)(v19 + 42));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v22 + 44, *(unsigned __int16 *)(v21 + 44));
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v24 + 46, *(unsigned __int16 *)(v23 + 46));
  v27 = v26[6];
  if ( *(_QWORD *)(v25 + 48) >= v27 )
    v27 = *(_QWORD *)(v25 + 48);
  *(_QWORD *)(v25 + 48) = v27;
  v28 = v26[7];
  if ( *(_QWORD *)(v25 + 56) >= v28 )
    v28 = *(_QWORD *)(v25 + 56);
  *(_QWORD *)(v25 + 56) = v28;
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned __int64>(v25 + 64, v26[8]);
  v32 = *(_DWORD *)(v29 + 72);
  v33 = *(_DWORD *)(v30 + 72);
  if ( v32 + v33 >= v32 )
    v31 = v32 + v33;
  *(_DWORD *)(v29 + 72) = v31;
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(v29 + 76, *(unsigned __int16 *)(v30 + 76));
  return v34;
}

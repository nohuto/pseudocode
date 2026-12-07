/*
 * XREFs of ?InjectManipulation@CManipulation@@QEAAJAEBUInjectManipulationArgs@@@Z
 * Callers:
 *     ?CalculateValueWorker@CInjectionAnimation@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??0ManipulationData@@QEAA@XZ
 *     ?Update@CManipulation@@QEAAJPEAUManipulationData@@@Z
 */

__int64 __fastcall CManipulation::InjectManipulation(CManipulation *this, const struct InjectManipulationArgs *a2)
{
  __int64 v2; // r9
  __int64 v3; // xmm0_8
  __int64 v4; // xmm1_8
  bool v5; // cf
  int v6; // eax
  int v7; // ecx
  __int64 v8; // xmm0_8
  int v9; // eax
  __int64 v10; // xmm0_8
  bool v11; // dl
  __int64 v12; // xmm0_8
  __int64 v13; // xmm1_8
  __int64 v14; // r8
  CManipulation *v15; // r10
  __int64 v17; // [rsp+20h] [rbp-69h] BYREF
  int v18; // [rsp+28h] [rbp-61h]
  __int64 v19; // [rsp+2Ch] [rbp-5Dh]
  int v20; // [rsp+34h] [rbp-55h]
  __int64 v21; // [rsp+38h] [rbp-51h]
  int v22; // [rsp+40h] [rbp-49h]
  __int64 v23; // [rsp+44h] [rbp-45h]
  int v24; // [rsp+4Ch] [rbp-3Dh]
  int v25; // [rsp+50h] [rbp-39h]
  __int64 v26; // [rsp+54h] [rbp-35h]
  int v27; // [rsp+5Ch] [rbp-2Dh]
  __int64 v28; // [rsp+A0h] [rbp+17h]
  int v29; // [rsp+A8h] [rbp+1Fh]
  __int64 v30; // [rsp+ACh] [rbp+23h]
  int v31; // [rsp+B4h] [rbp+2Bh]
  int v32; // [rsp+B8h] [rbp+2Fh]
  int v33; // [rsp+BCh] [rbp+33h]
  int v34; // [rsp+C0h] [rbp+37h]
  int v35; // [rsp+C4h] [rbp+3Bh]
  int v36; // [rsp+C8h] [rbp+3Fh]
  int v37; // [rsp+CCh] [rbp+43h]
  int v38; // [rsp+D0h] [rbp+47h]
  char v39; // [rsp+D4h] [rbp+4Bh]

  ManipulationData::ManipulationData((ManipulationData *)&v17);
  v3 = *(_QWORD *)(v2 + 40);
  v4 = *(_QWORD *)(v2 + 28);
  v18 = *(_DWORD *)(v2 + 36);
  v20 = *(_DWORD *)(v2 + 48);
  v22 = *(_DWORD *)(v2 + 60);
  v24 = *(_DWORD *)(v2 + 72);
  v27 = *(_DWORD *)(v2 + 116);
  v29 = *(_DWORD *)(v2 + 88);
  v31 = *(_DWORD *)(v2 + 100);
  v33 = *(_DWORD *)v2;
  v34 = *(_DWORD *)(v2 + 120);
  v35 = *(_DWORD *)(v2 + 124);
  v5 = *(_DWORD *)(v2 + 4) != 0;
  v19 = v3;
  v6 = *(_DWORD *)(v2 + 8);
  v7 = v5 ? 4 : 0;
  v21 = *(_QWORD *)(v2 + 52);
  v8 = *(_QWORD *)(v2 + 64);
  v5 = v6 != 0;
  v9 = *(_DWORD *)(v2 + 12);
  v36 = v7;
  v23 = v8;
  LODWORD(v8) = *(_DWORD *)(v2 + 76);
  v37 = v5 ? 4 : 0;
  v25 = v8;
  v10 = *(_QWORD *)(v2 + 80);
  v11 = *(_DWORD *)(v2 + 16) != 0;
  v38 = v9 != 0 ? 4 : 0;
  v28 = v10;
  v12 = *(_QWORD *)(v2 + 92);
  v5 = *(_DWORD *)(v2 + 20) != 0;
  v17 = v4;
  v13 = *(_QWORD *)(v2 + 108);
  v30 = v12;
  v32 = *(_DWORD *)(v2 + 104);
  v39 = (v5 ? 2 : 0) | v39 & 0xFC | v11 & 0xFD;
  v26 = v13;
  return CManipulation::Update(v15, (struct ManipulationData *)&v17, v14, v2);
}

/*
 * XREFs of PciBridgeAddRequirements @ 0x14005238C
 * Callers:
 *     PciBridgeComputeRequirements @ 0x14007A2C4 (PciBridgeComputeRequirements.c)
 * Callees:
 *     Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledDeviceUsageNoInline @ 0x140023224 (Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledDeviceUsageNoInline.c)
 */

unsigned __int64 __fastcall PciBridgeAddRequirements(__int64 a1, _QWORD *a2, _QWORD *a3, char a4)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 *v10; // rsi
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // rcx
  int v18; // edx
  unsigned __int64 v19; // rax
  __int64 v20; // rax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  unsigned __int64 result; // rax

  if ( *(_BYTE *)(a1 + 48) )
  {
    if ( (unsigned int)Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( a3[5] )
      {
        v8 = a3[6];
        if ( v8 )
        {
          v9 = a2[1];
          if ( v9 )
            a2[1] = (v9 + v8 - 1) & ~(v8 - 1);
        }
      }
    }
    v10 = a2 + 1;
    a2[1] += a3[5];
    v11 = a2[2];
    if ( v11 <= a3[6] )
      v11 = a3[6];
    a2[2] = v11;
    a2[3] += a3[7];
  }
  else
  {
    if ( (unsigned int)Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( a3[5] )
      {
        v12 = a3[6];
        if ( v12 )
        {
          v13 = a2[5];
          if ( v13 )
            a2[5] = (v13 + v12 - 1) & ~(v12 - 1);
        }
      }
    }
    v10 = a2 + 1;
    a2[5] += a3[5];
    v14 = a2[6];
    if ( v14 <= a3[6] )
      v14 = a3[6];
    a2[6] = v14;
    a2[7] += a3[7];
  }
  if ( (unsigned int)Feature_Servicing_PciBridgeWindowAlignment__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a3[1] )
    {
      v15 = a3[2];
      if ( v15 )
      {
        v10 = a2 + 1;
        v16 = a2[1];
        if ( v16 )
          *v10 = (v16 + v15 - 1) & ~(v15 - 1);
      }
    }
  }
  *v10 += a3[1];
  v17 = a2[2];
  if ( v17 <= a3[2] )
    v17 = a3[2];
  a2[2] = v17;
  a2[3] += a3[3];
  v18 = *(_DWORD *)(a1 + 916);
  v19 = a3[9];
  if ( (v18 & 2) != 0 && (a4 & 1) != 0 )
  {
    a2[9] += 4 * v19;
    v20 = 4LL * a3[11];
LABEL_34:
    a2[11] += v20;
    goto LABEL_35;
  }
  if ( (v18 & 4) == 0 )
  {
    a2[9] += v19;
    v20 = a3[11];
    goto LABEL_34;
  }
  if ( v19 < 0x1000 )
    v19 = 4096LL;
  a2[9] = v19;
  v21 = a3[11];
  if ( v21 < 0x1000 )
    v21 = 4096LL;
  a2[11] = v21;
LABEL_35:
  v22 = a2[10];
  result = a3[10];
  if ( v22 <= result )
    v22 = a3[10];
  a2[10] = v22;
  return result;
}

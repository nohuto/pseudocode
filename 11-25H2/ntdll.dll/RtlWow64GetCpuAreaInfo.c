/*
 * XREFs of RtlWow64GetCpuAreaInfo
 * Callers:
 *     RtlWow64GetCurrentMachine
 * Callees:
 *     RtlpGetEntireXStateAreaLength2
 *     RtlpRemoveArchDisallowedXStateFeatures
 *     RtlpValidateContextFlags2
 */

__int64 __fastcall RtlWow64GetCpuAreaInfo(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  __int64 v3; // r15
  unsigned __int16 v5; // di
  unsigned int v7; // esi
  __int64 result; // rax
  int v9; // r12d
  unsigned int v10; // r13d
  int v11; // ebp
  int v12; // ecx
  int v13; // r11d
  char v14; // al
  int v15; // ecx
  int v16; // esi
  __int64 v17; // r8
  int v18; // ecx
  int v19; // esi
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  int v22; // [rsp+60h] [rbp+8h]
  int v23; // [rsp+68h] [rbp+10h] BYREF
  unsigned __int64 v24; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0LL;
  *(_QWORD *)(a3 + 24) = a1;
  v5 = a2;
  v7 = 0;
  if ( !a2 )
  {
    v5 = *(_WORD *)(a1 + 2);
  }
  switch ( v5 )
  {
    case 0x14Cu:
      v9 = 0x10000;
      v24 = SharedUserData.XState.EnabledFeatures & 0x40000000000009FCLL;
      v10 = 4;
      if ( (SharedUserData.XState.EnabledFeatures & 0x40000000000009FCLL) != 0 )
      {
        v9 = 65600;
      }
      break;
    case 0x1C4u:
      v9 = 0x200000;
      v24 = 0LL;
      v10 = 8;
      break;
    case 0x8664u:
      v9 = 0x100000;
      v24 = 0LL;
      v10 = 16;
      break;
    case 0xAA64u:
      v10 = 16;
      v24 = 0LL;
      v9 = 0x400000;
      break;
    default:
      return 3221225485LL;
  }
  v23 = 0;
  v22 = v9 & 0x10000;
  v11 = v9 & 0x100000;
  if ( (int)RtlpValidateContextFlags2(v9, &v23, &SharedUserData.XState.EnabledFeatures) >= 0 )
  {
    v12 = 0;
    v13 = 0;
    if ( v22 )
    {
      v12 = 716;
      v13 = 4;
    }
    else
    {
      if ( v11 )
      {
        v12 = 1232;
      }
      else
      {
        if ( (v9 & 0x200000) != 0 )
        {
          v12 = 416;
          v13 = 8;
          goto LABEL_15;
        }
        if ( (v9 & 0x400000) == 0 )
        {
          goto LABEL_15;
        }
        v12 = 912;
      }
      v13 = 16;
    }
LABEL_15:
    v14 = v23;
    v15 = v12 + 32;
    if ( (v23 & 2) != 0 )
    {
      v16 = -v13 & (v15 + v13 - 1);
      v17 = 2147353560LL;
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v24 &= SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures | 0x8000000000000000uLL;
        RtlpRemoveArchDisallowedXStateFeatures(v9, &v24);
      }
      v18 = RtlpGetEntireXStateAreaLength2(v24, v17) - 448;
      v14 = v23;
      v15 = v16 - v13 + v18;
    }
    v19 = v15 + 32;
    if ( (v14 & 4) == 0 )
    {
      v19 = v15;
    }
    v7 = v13 + v19 - 1;
  }
  v20 = ~(v10 - 1LL) & (v10 + a1 + 3);
  *(_QWORD *)a3 = v20;
  v21 = (v20 + v7 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  *(_QWORD *)(a3 + 8) = v21;
  if ( !v22 )
  {
    if ( v11 )
    {
      v20 += 48LL;
    }
    else if ( (v9 & 0x200000) == 0 )
    {
      if ( (v9 & 0x400000) != 0 )
      {
        v3 = ~(v10 - 1LL) & (v10 + a1 + 3);
      }
      v20 = v3;
    }
  }
  *(_QWORD *)(a3 + 40) = (v21 + 11) & 0xFFFFFFFFFFFFFFFCuLL;
  result = 0LL;
  *(_QWORD *)(a3 + 16) = v20;
  *(_DWORD *)(a3 + 32) = v9;
  *(_WORD *)(a3 + 36) = v5;
  return result;
}

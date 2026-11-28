/*
 * XREFs of LfsValidateLogPageChecksum @ 0x140056FD0
 * Callers:
 *     LfsValidatePinnedDataChecksums @ 0x140057074 (LfsValidatePinnedDataChecksums.c)
 * Callees:
 *     Feature_2576057656__private_IsEnabledDeviceUsageNoInline @ 0x14003F2D8 (Feature_2576057656__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

bool __fastcall LfsValidateLogPageChecksum(__int64 a1, __int64 a2, ULONG a3)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v6; // rcx
  int v7; // edx
  ULONG v8; // eax
  _DWORD *v9; // rsi
  int v10; // ebp
  ULONG v11; // eax

  IsEnabledDeviceUsageNoInline = Feature_2576057656__private_IsEnabledDeviceUsageNoInline();
  v6 = *(unsigned __int16 *)(a2 + 4);
  if ( (unsigned int)v6 >= a3 )
    return 0;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v7 = *(unsigned __int16 *)(a2 + 6);
    v8 = v6 + 2 * v7;
  }
  else
  {
    LOWORD(v7) = *(_WORD *)(a2 + 6);
    v8 = v6 + (unsigned __int16)v7;
  }
  if ( v8 >= a3 )
    return 0;
  v9 = (_DWORD *)(a2 + v6);
  v10 = *(_DWORD *)(a2 + v6);
  if ( *(_DWORD *)(a2 + v6 + 4) != 876827203 )
    return 0;
  memset((void *)(a2 + v6), 0, 2LL * (unsigned __int16)v7);
  v11 = RtlComputeCrc32(0, (PUCHAR)a2, a3);
  *v9 = v10;
  v9[1] = 876827203;
  return v11 == v10;
}

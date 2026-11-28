/*
 * XREFs of NtfsValidateCorruptLogRecordMinimal @ 0x1400C98CC
 * Callers:
 *     NtfsCorruptLogReadRecord @ 0x1400C85AC (NtfsCorruptLogReadRecord.c)
 *     NtfsCorruptLogSkipRecord @ 0x1400C8A84 (NtfsCorruptLogSkipRecord.c)
 * Callees:
 *     Feature_2779480376__private_IsEnabledDeviceUsageNoInline @ 0x140045684 (Feature_2779480376__private_IsEnabledDeviceUsageNoInline.c)
 */

bool __fastcall NtfsValidateCorruptLogRecordMinimal(char a1, int *a2, int a3, __int64 a4)
{
  int v4; // eax
  bool v8; // zf
  unsigned int v9; // eax

  v4 = *a2;
  if ( a1 )
    v8 = v4 == 1666344534;
  else
    v8 = v4 == 1666347587;
  if ( !v8 || a3 != a2[3] )
    return 0;
  if ( !(unsigned int)Feature_2779480376__private_IsEnabledDeviceUsageNoInline() )
    return *(_QWORD *)((char *)a2 + (unsigned int)a2[2] + 8) == a4;
  if ( a3 )
  {
    v9 = 20;
    if ( a3 != 2 )
      v9 = 16;
  }
  else
  {
    v9 = 16;
  }
  return a2[2] == v9
      && (unsigned int)a2[1] >= (unsigned __int64)v9 + 24
      && *(_QWORD *)((char *)a2 + (unsigned int)a2[2] + 8) == a4;
}

/*
 * XREFs of MiCallCreateSectionFilters
 * Callers:
 *     MiCreateImageOrDataSection
 * Callees:
 *     Feature_Servicing_SecImageNoExecuteFlag__private_IsEnabledDeviceUsageNoInline
 *     FsRtlAcquireToCreateMappedSection
 *     FsRtlReleaseFile
 */

__int64 __fastcall MiCallCreateSectionFilters(int *a1)
{
  __int64 result; // rax
  struct _FILE_OBJECT *v3; // rdi
  unsigned int v4; // ecx
  char v5; // r8
  int v6; // r9d
  int v7; // edx
  int v8; // eax
  unsigned int v9; // eax
  int v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0;
  v11 = 0;
  if ( (*a1 & 1) != 0 )
  {
    return 0LL;
  }
  v3 = (struct _FILE_OBJECT *)*((_QWORD *)a1 + 7);
  Feature_Servicing_SecImageNoExecuteFlag__private_IsEnabledDeviceUsageNoInline();
  result = FsRtlAcquireToCreateMappedSection(v3, a1[7], 0, a1[4], &v10, &v11);
  v4 = result;
  if ( (int)result >= 0 )
  {
    v5 = v10;
    v6 = v10 & 6;
    if ( (v10 & 6) == 0 )
    {
LABEL_17:
      v8 = *a1;
      if ( v4 == 299 )
      {
        v9 = v8 | 0x40;
      }
      else
      {
        v9 = v8 & 0xFFFFFFBF;
      }
      *a1 = v9;
      return v4;
    }
    v7 = *a1;
    if ( (*a1 & 0x2000000) != 0 )
    {
      FsRtlReleaseFile(v3);
      return 3221227793LL;
    }
    if ( (a1[4] & 0x1000000) != 0 )
    {
      v7 |= 0x4000u;
      *a1 = v7;
      if ( (v5 & 4) == 0 )
      {
        v7 |= 0x10000u;
        *a1 = v7;
      }
      if ( (v5 & 8) != 0 )
      {
        goto LABEL_15;
      }
      v7 |= 0x20000u;
    }
    else
    {
      if ( (v10 & 2) == 0 )
      {
        goto LABEL_15;
      }
      v7 |= 0x4000u;
    }
    *a1 = v7;
LABEL_15:
    if ( v6 == 6 )
    {
      *a1 = v7 | 0x8000;
    }
    goto LABEL_17;
  }
  return result;
}

/*
 * XREFs of ?IsClipFormatVisibleToConsumer@@YA_NIAEBUtagUIPI_INFO@@0@Z
 * Callers:
 *     ?CountNumClipFormatForIL@@YAKUtagUIPI_INFO@@PEBUtagWINDOWSTATION@@@Z
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     _GetPriorityClipboardFormat
 *     NtUserGetUpdatedClipboardFormats
 * Callees:
 *     ?GetClipboardIL@@YAXUtagUIPI_INFO@@PEAU1@@Z
 *     ?IsFmtBlocked@@YAHI@Z
 */

char __fastcall IsClipFormatVisibleToConsumer(
        unsigned int a1,
        const struct tagUIPI_INFO *a2,
        const struct tagUIPI_INFO *a3)
{
  __int64 v3; // xmm0_8
  int v5; // eax
  int v7; // eax
  char v8; // cl
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+38h] [rbp-10h]

  v3 = *(_QWORD *)a2;
  v10 = 0LL;
  v5 = *((_DWORD *)a2 + 2);
  v11 = v3;
  v12 = v5;
  GetClipboardIL((unsigned int *)&v11, &v10);
  if ( (unsigned int)v10 >= *(_DWORD *)a3 )
  {
    return 1;
  }
  v7 = IsFmtBlocked(a1);
  v8 = 0;
  if ( !v7 )
  {
    return 1;
  }
  return v8;
}

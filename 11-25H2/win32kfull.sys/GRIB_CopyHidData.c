/*
 * XREFs of ?GRIB_CopyHidData@@YAIQEAUtagHIDDATA@@PEAI1PEAPEAUtagRAWINPUT@@I@Z
 * Callers:
 *     ?GetRawInputBuffer_NoUserCrit@@YAIPEAUtagTHREADINFO@@PEAUtagRAWINPUT@@PEAII@Z
 * Callees:
 *     ?CopyForGetRawInputBuffer@RawInput@InputTraceLogging@@SAXPEAUtagHIDDATA@@@Z
 *     memmove
 *     SetLastNtError
 */

__int64 __fastcall GRIB_CopyHidData(
        struct tagHIDDATA *const a1,
        unsigned int *a2,
        unsigned int *a3,
        struct tagRAWINPUT **a4,
        unsigned int a5)
{
  unsigned int v9; // eax
  SIZE_T v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  char *v14; // [rsp+50h] [rbp+8h]

  v9 = (*((_DWORD *)a1 + 15) + 7) & 0xFFFFFFF8;
  *a3 = v9;
  if ( *a2 + v9 <= *a2 )
  {
    return 0xFFFFFFFFLL;
  }
  v14 = (char *)*a4;
  if ( !*a4 )
  {
    return 0LL;
  }
  v10 = *a3;
  if ( (unsigned int)v10 + *a2 > a5 )
  {
    return 0LL;
  }
  ProbeForWrite(*a4, v10, 4u);
  memmove(v14, (char *)a1 + 56, *((unsigned int *)a1 + 15));
  *a4 = (struct tagRAWINPUT *)&v14[*a3];
  *a2 += *a3;
  InputTraceLogging::RawInput::CopyForGetRawInputBuffer(a1, v11, v12);
  return 1LL;
}

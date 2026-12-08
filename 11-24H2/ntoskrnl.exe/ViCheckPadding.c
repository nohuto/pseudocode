/*
 * XREFs of ViCheckPadding
 * Callers:
 *     ViFreeMapRegisterFile
 *     ViSpecialFreeCommonBuffer
 * Callees:
 *     VfReportIssueWithOptions
 *     ViCheckTag
 *     ViHalPreprocessOptions
 *     ViHasBufferBeenTouched
 */

void __fastcall ViCheckPadding(_BYTE *a1, unsigned int a2, ULONG_PTR a3, unsigned int a4)
{
  _BYTE *v7; // rax
  ULONG_PTR v8; // rbx
  _BYTE *v9; // rsi
  _BYTE *v10; // rbx
  __int64 v11; // r9
  unsigned __int64 v12; // r14
  _BYTE *v13; // rax
  ULONG_PTR v14; // r14
  _BYTE *v15; // rax
  ULONG_PTR v16; // rbx

  if ( a4 != a2 )
  {
    if ( a4 )
    {
      v9 = (_BYTE *)(a3 + a4);
      v10 = &a1[a2 - (_QWORD)v9];
      v11 = a3 - (unsigned __int64)a1 >= 8;
      v12 = a3 - (_QWORD)a1 - 8;
      if ( a3 - (unsigned __int64)a1 < 8 )
      {
        v12 = a3 - (_QWORD)a1;
      }
      if ( (unsigned __int64)v10 >= 8 )
      {
        v10 -= 8;
        v9 += 8;
        LOBYTE(v11) = v11 | 2;
      }
      ViCheckTag(a3, a4, 0, v11);
      v13 = ViHasBufferBeenTouched(a1, v12);
      v14 = (ULONG_PTR)v13;
      if ( v13 )
      {
        ViHalPreprocessOptions(
          byte_140E0E9F0,
          (__int64 *)"Padding before allocation at %p has been illegally modified at %p.",
          268435471LL,
          4LL,
          a3,
          (__int64)v13);
        VfReportIssueWithOptions(0xE6u, 0xFuLL, 4uLL, a3, v14, byte_140E0E9F0);
      }
      v15 = ViHasBufferBeenTouched(v9, (unsigned __int64)v10);
      v16 = (ULONG_PTR)v15;
      if ( v15 )
      {
        ViHalPreprocessOptions(
          byte_140E0E9F4,
          (__int64 *)"Padding after allocation at %p has been illegally modified at %p.",
          268435471LL,
          5LL,
          a3,
          (__int64)v15);
        VfReportIssueWithOptions(0xE6u, 0xFuLL, 5uLL, a3, v16, byte_140E0E9F4);
      }
    }
    else
    {
      v7 = ViHasBufferBeenTouched(a1, a2);
      v8 = (ULONG_PTR)v7;
      if ( v7 )
      {
        ViHalPreprocessOptions(
          &dword_140E0E9FC,
          (__int64 *)"Verified driver or hardware has corrupted memory at %p.",
          268435471LL,
          3LL,
          (__int64)v7,
          0LL);
        VfReportIssueWithOptions(0xE6u, 0xFuLL, 3uLL, v8, 0LL, &dword_140E0E9FC);
      }
    }
  }
}

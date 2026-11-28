/*
 * XREFs of ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800FC248
 * Callers:
 *     SHFormatResMessageArgAllocVA @ 0x1800FC1A4 (SHFormatResMessageArgAllocVA.c)
 * Callees:
 *     ResourceStringFindAndSizeEx @ 0x1800D28B4 (ResourceStringFindAndSizeEx.c)
 *     _ResourceStringAllocCopyExLocalAlloc @ 0x180100040 (_ResourceStringAllocCopyExLocalAlloc.c)
 *     memcpy_0 @ 0x1803B5AD8 (memcpy_0.c)
 */

__int64 __fastcall TResourceStringAllocCopyEx<unsigned short *>(
        HMODULE a1,
        unsigned int a2,
        __int64 a3,
        void *a4,
        int a5,
        void **Src)
{
  void **v6; // rsi
  int v7; // edi
  size_t v8; // rbx
  unsigned __int16 v10; // [rsp+60h] [rbp+18h] BYREF
  void *v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = a4;
  v6 = Src;
  Src = 0LL;
  v10 = 0;
  *v6 = 0LL;
  v7 = ResourceStringFindAndSizeEx(a1, a2, a3, (unsigned __int64 *)&Src, &v10);
  if ( v7 >= 0 )
  {
    v8 = 2LL * v10;
    v11 = 0LL;
    v7 = ResourceStringAllocCopyExLocalAlloc(0LL, v8 + 2, &v11);
    if ( v7 >= 0 )
    {
      memcpy_0(v11, Src, v8);
      *(_WORD *)((char *)v11 + v8) = 0;
      *v6 = v11;
    }
  }
  return (unsigned int)v7;
}

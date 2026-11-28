/*
 * XREFs of ?TextToBlob2@@YAJPEBGIPEAUtagBLOB@@@Z @ 0x1802C2940
 * Callers:
 *     InitPropVariantFromStringEx @ 0x1800A2A3C (InitPropVariantFromStringEx.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800731C8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     CharsToByte @ 0x1802C026C (CharsToByte.c)
 */

__int64 __fastcall TextToBlob2(unsigned __int16 *a1, int a2, struct tagBLOB *a3)
{
  char v3; // si
  ULONG v4; // ebp
  __int16 *v6; // rbx
  __int64 v7; // r14
  int v8; // r10d
  char v9; // al
  char *v10; // r9
  BYTE *v12; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  v4 = (unsigned int)(a2 - 2) >> 1;
  v12 = 0LL;
  v6 = (__int16 *)a1;
  v7 = v4;
  v8 = CTCoAllocPolicy::Alloc(a1, 1, v4, (void **)&v12);
  if ( v8 < 0 )
    goto LABEL_6;
  a3->pBlobData = v12;
  a3->cbSize = v4;
  if ( v4 )
  {
    do
    {
      v9 = CharsToByte(*v6, v6[1]);
      *v10 = v9;
      v6 += 2;
      v3 += v9;
      --v7;
    }
    while ( v7 );
  }
  if ( v3 != CharsToByte(*v6, v6[1]) )
  {
    CoTaskMemFree(a3->pBlobData);
    v8 = -2147024883;
LABEL_6:
    *a3 = 0LL;
  }
  return (unsigned int)v8;
}

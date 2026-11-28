/*
 * XREFs of ZippFileWriterWriteDataDescriptor @ 0x18036271C
 * Callers:
 *     ZipFileWriterWriteFile @ 0x1803621C4 (ZipFileWriterWriteFile.c)
 * Callees:
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 *     Alloc @ 0x180361D4C (Alloc.c)
 *     Free @ 0x180361DE8 (Free_ea_180361DE8.c)
 *     Write @ 0x180361F40 (Write.c)
 */

__int64 __fastcall ZippFileWriterWriteDataDescriptor(
        __int64 a1,
        _QWORD *a2,
        int a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        int a6,
        unsigned __int64 a7,
        _QWORD *a8)
{
  _QWORD *v8; // rdi
  _QWORD *v13; // r14
  int v14; // edx
  unsigned int v15; // ebx
  unsigned int v16; // esi
  int v17; // eax
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  int v20; // r15d
  int v21; // eax
  _DWORD *v23; // [rsp+78h] [rbp+10h] BYREF
  int v24; // [rsp+80h] [rbp+18h]

  v24 = a3;
  v8 = 0LL;
  v23 = 0LL;
  if ( !a2 || (v13 = a8) == 0LL )
  {
    v15 = -2147024809;
    v14 = -2147024809;
    goto LABEL_17;
  }
  if ( a7 > 0xFFFFFFFFFFFFFFE7uLL )
    goto LABEL_4;
  if ( a6 )
  {
    v16 = 24;
    v17 = Alloc(a1, 0x18uLL, &v23);
    v15 = v17;
    if ( v17 < 0 )
    {
LABEL_7:
      LogErrorFxn(v18, v17);
      v8 = v23;
      goto LABEL_18;
    }
    v8 = v23;
    v19 = a5;
    v23[1] = a3;
    v8[1] = a4;
    v8[2] = v19;
  }
  else
  {
    if ( a4 >= 0xFFFFFFFF || (v20 = a5, a5 >= 0xFFFFFFFF) )
    {
LABEL_4:
      v14 = -2147483637;
      v15 = -2147483637;
LABEL_17:
      LogErrorFxn(a1, v14);
      goto LABEL_18;
    }
    v16 = 16;
    v17 = Alloc(a1, 0x10uLL, &v23);
    v15 = v17;
    if ( v17 < 0 )
      goto LABEL_7;
    v8 = v23;
    v23[1] = v24;
    *((_DWORD *)v8 + 2) = a4;
    *((_DWORD *)v8 + 3) = v20;
  }
  *(_DWORD *)v8 = 134695760;
  v21 = Write(a2, v16, (__int64)v8);
  v15 = v21;
  if ( v21 < 0 )
  {
    v14 = v21;
    goto LABEL_17;
  }
  *v13 = a7 + v16;
  v15 = 0;
LABEL_18:
  Free(a1, v8);
  return v15;
}

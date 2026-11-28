/*
 * XREFs of TxfCopyDataRange @ 0x140286FC4
 * Callers:
 *     TxfPublishCommittedChangesToDefaultReaderSection @ 0x1401163A8 (TxfPublishCommittedChangesToDefaultReaderSection.c)
 * Callees:
 *     memmove @ 0x14005ACC0 (memmove.c)
 */

void __fastcall TxfCopyDataRange(__int64 a1, _FILE_OBJECT *a2, _FILE_OBJECT *a3, LARGE_INTEGER *a4, unsigned int a5)
{
  LONGLONG *v5; // rax
  __int64 v6; // rdi
  PVOID v7; // r11
  PVOID v8; // r10
  ULONG v9; // ebx
  LONGLONG QuadPart; // rcx
  ULONG v11; // r14d
  signed __int64 v12; // rdx
  LARGE_INTEGER FileOffset; // [rsp+48h] [rbp-60h] BYREF
  PVOID v14; // [rsp+50h] [rbp-58h] BYREF
  PVOID Src; // [rsp+58h] [rbp-50h] BYREF
  PVOID v16; // [rsp+60h] [rbp-48h] BYREF
  PVOID Bcb; // [rsp+B0h] [rbp+8h] BYREF
  PFILE_OBJECT v18; // [rsp+B8h] [rbp+10h]
  PFILE_OBJECT FileObject; // [rsp+C0h] [rbp+18h]
  LARGE_INTEGER *v20; // [rsp+C8h] [rbp+20h]

  v20 = a4;
  FileObject = a3;
  v18 = a2;
  v5 = (LONGLONG *)a4;
  v6 = a5;
  Src = 0LL;
  v16 = 0LL;
  v7 = 0LL;
  Bcb = 0LL;
  v8 = 0LL;
  v14 = 0LL;
  FileOffset.QuadPart = 0LL;
  if ( !a5 )
    return;
  v9 = 0x10000;
  if ( a5 <= 0x10000 )
  {
    v9 = a5;
    if ( a5 > 0x1000 )
      v9 = 4096;
  }
  QuadPart = a4->QuadPart;
  FileOffset = *a4;
  while ( 1 )
  {
    v11 = 65;
    v12 = (v6 + *v5) & 0xFFFFFFFFFFFFF000uLL;
    if ( QuadPart + v9 > v12 )
    {
      v9 = 4096;
      if ( QuadPart + 4096 > v12 )
        break;
    }
LABEL_10:
    CcMapData(FileObject, &FileOffset, v9, 0x41u, &Bcb, &Src);
    if ( CcPreparePinWrite(v18, &FileOffset, v9, 0, v11, &v14, &v16) )
      memmove(v16, Src, v9);
    v7 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v7 = 0LL;
      Bcb = 0LL;
    }
    v8 = v14;
    if ( v14 )
    {
      CcUnpinData(v14);
      v8 = 0LL;
      v14 = 0LL;
      v7 = Bcb;
    }
    QuadPart = FileOffset.QuadPart + v9;
    FileOffset.QuadPart = QuadPart;
    v5 = (LONGLONG *)v20;
  }
  if ( v6 + *v5 > QuadPart )
  {
    v11 = 64;
    v9 = *v5 + v6 - QuadPart;
    goto LABEL_10;
  }
  if ( v7 )
  {
    CcUnpinData(v7);
    Bcb = 0LL;
    v8 = v14;
  }
  if ( v8 )
    CcUnpinData(v8);
}

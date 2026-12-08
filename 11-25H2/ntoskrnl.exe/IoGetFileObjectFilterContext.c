/*
 * XREFs of IoGetFileObjectFilterContext
 * Callers:
 *     FsRtlInsertPerFileObjectContext
 *     IopDeleteFile
 * Callees:
 *     IopAllocateFileObjectExtension
 */

__int64 __fastcall IoGetFileObjectFilterContext(PFILE_OBJECT a1, _QWORD *a2, char a3)
{
  _QWORD *FileObjectExtension; // rax
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 *v8; // [rsp+30h] [rbp+8h] BYREF

  if ( a1->FileObjectExtension )
  {
    goto LABEL_2;
  }
  if ( a3 )
  {
    result = IopAllocateFileObjectExtension(a1, &v8, 0);
    if ( (int)result < 0 )
    {
      v6 = 0LL;
LABEL_5:
      *a2 = v6;
      return result;
    }
LABEL_2:
    FileObjectExtension = a1->FileObjectExtension;
    if ( FileObjectExtension )
    {
      v6 = FileObjectExtension[4];
    }
    else
    {
      v6 = 0LL;
    }
    result = 0LL;
    goto LABEL_5;
  }
  *a2 = 0LL;
  return 0LL;
}

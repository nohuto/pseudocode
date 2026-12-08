/*
 * XREFs of IopCloseFileObjectExtension
 * Callers:
 *     IoCancelFileOpen
 *     IopCloseFile
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PspHardDereferenceSiloWorker
 */

__int64 *__fastcall IopCloseFileObjectExtension(PFILE_OBJECT a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx
  void *v3; // rbx

  result = (__int64 *)a1->FileObjectExtension;
  if ( result )
  {
    if ( result != qword_140014C50 )
    {
      v2 = result[8];
      if ( v2 )
      {
        *(_DWORD *)(v2 + 4) &= ~1u;
        v3 = *(void **)(v2 + 8);
        if ( v3 )
        {
          PspHardDereferenceSiloWorker(*(PESILO *)(v2 + 8));
          return (__int64 *)ObfDereferenceObjectWithTag(v3, 'HliS');
        }
      }
    }
  }
  return result;
}

/*
 * XREFs of IoGetShadowFileInformation
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PIO_FOEXT_SHADOW_FILE IoGetShadowFileInformation(PFILE_OBJECT FileObject)
{
  PVOID FileObjectExtension; // rdx
  PIO_FOEXT_SHADOW_FILE result; // rax

  FileObjectExtension = FileObject->FileObjectExtension;
  result = 0LL;
  if ( FileObjectExtension )
  {
    return (PIO_FOEXT_SHADOW_FILE)*((_QWORD *)FileObjectExtension + 10);
  }
  return result;
}

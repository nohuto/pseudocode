/*
 * XREFs of ??_GMIRACAST_CHUNK_LIST@@QEAAPEAXI@Z
 * Callers:
 *     DpiMiracastTearDownAssociation
 *     DxgkMiracastStartMiracastSession
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?RemoveHead@MIRACAST_CHUNK_LIST@@QEAAPEAUMIRACAST_CHUNK@@XZ
 */

MIRACAST_CHUNK_LIST *__fastcall MIRACAST_CHUNK_LIST::`scalar deleting destructor'(MIRACAST_CHUNK_LIST *this)
{
  MIRACAST_CHUNK_LIST *i; // rbx
  struct MIRACAST_CHUNK *v2; // rax

  for ( i = this; ; this = i )
  {
    v2 = MIRACAST_CHUNK_LIST::RemoveHead(this);
    if ( !v2 )
    {
      break;
    }
    ExFreePoolWithTag(v2, 0);
  }
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(i);
  return i;
}

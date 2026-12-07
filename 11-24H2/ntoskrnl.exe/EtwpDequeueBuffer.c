/*
 * XREFs of EtwpDequeueBuffer
 * Callers:
 *     EtwpAdjustSiloTraceBuffers
 *     EtwpDequeueFreeBuffer
 *     EtwpFreeTraceBufferPool
 * Callees:
 *     EtwpInsertPlaceholderBuffer
 */

_QWORD *__fastcall EtwpDequeueBuffer(_SLIST_HEADER *a1, _QWORD *a2)
{
  _QWORD **v3; // rbx
  _QWORD *v5; // r8
  _QWORD *result; // rax

  v3 = (_QWORD **)(a2 + 1);
  while ( 1 )
  {
    v5 = *v3;
    result = 0LL;
    if ( !*v3 )
    {
      break;
    }
    *v3 = (_QWORD *)*v5;
    if ( *v5 )
    {
      *v5 = 0LL;
    }
    else
    {
      *a2 = v3;
    }
    result = v5 - 4;
    if ( *((_DWORD *)v5 + 3) != 6 )
    {
      break;
    }
    EtwpInsertPlaceholderBuffer(a1, (_SLIST_ENTRY *)v5 - 2);
  }
  return result;
}

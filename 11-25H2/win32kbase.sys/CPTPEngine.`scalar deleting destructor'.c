/*
 * XREFs of ??_GCPTPEngine@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPTPEngine@@UEAA@XZ
 *     GreDeleteFastMutex
 */

CPTPEngine *__fastcall CPTPEngine::`scalar deleting destructor'(CPTPEngine *Buffer, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // bl

  v4 = a2;
  CPTPEngine::~CPTPEngine(Buffer, a2, a3, a4);
  if ( (v4 & 1) != 0 )
  {
    GreDeleteFastMutex((char *)Buffer);
  }
  return Buffer;
}

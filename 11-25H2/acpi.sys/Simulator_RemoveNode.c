/*
 * XREFs of Simulator_RemoveNode
 * Callers:
 *     Simulator_CallbackWorker
 * Callees:
 *     AMLIDereferenceHandleEx
 *     DereferenceObjectEx
 *     FreeNameSpaceObjects
 *     GetNameSpaceObject
 */

__int64 __fastcall Simulator_RemoveNode(__int64 a1)
{
  const UNICODE_STRING *v1; // rdx
  int NameSpaceObject; // ebx
  volatile signed __int32 *v3; // rbx
  STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  HANDLE hHeap; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(const UNICODE_STRING **)(a1 + 16);
  hHeap = 0LL;
  DestinationString = 0LL;
  if ( RtlUnicodeStringToAnsiString(&DestinationString, v1, 1u) )
  {
    return 3221225473LL;
  }
  NameSpaceObject = GetNameSpaceObject(DestinationString.Buffer, 0LL, (__int64 *)&hHeap, 0);
  RtlFreeAnsiString(&DestinationString);
  if ( NameSpaceObject )
  {
    return 3221225473LL;
  }
  v3 = (volatile signed __int32 *)hHeap;
  if ( !hHeap )
  {
    return 3221225473LL;
  }
  DereferenceObjectEx((__int64)hHeap);
  if ( (gdwfAMLI & 4) != 0 )
  {
    AMLIDereferenceHandleEx(v3 + 30);
  }
  else
  {
    FreeNameSpaceObjects(v3);
  }
  return 0LL;
}

/*
 * XREFs of MiUpdateSharedUserDataNumberOfPages
 * Callers:
 *     MiInitSystem
 *     MiPerformMemoryChange
 * Callees:
 *     <none>
 */

__int64 MiUpdateSharedUserDataNumberOfPages()
{
  int v0; // ecx
  __int64 result; // rax

  *(_QWORD *)(MmWriteableSharedUserData + 784) = qword_140E3D6D0;
  v0 = -1;
  if ( qword_140E3D6D0 <= 0xFFFFFFFF )
  {
    v0 = qword_140E3D6D0;
  }
  result = MmWriteableSharedUserData;
  *(_DWORD *)(MmWriteableSharedUserData + 744) = v0;
  return result;
}

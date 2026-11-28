/*
 * XREFs of GetCurrentPackageId @ 0x1800FB920
 * Callers:
 *     <none>
 * Callees:
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

LONG __stdcall GetCurrentPackageId(UINT32 *bufferLength, BYTE *buffer)
{
  _QWORD *v4; // rdi
  LONG v5; // ebx
  size_t v7; // rax
  bool v8; // cf
  BYTE *v9; // rax
  BYTE *v10; // rax
  BYTE *v11; // rax
  BYTE *v12; // rax

  if ( !bufferLength || *bufferLength && !buffer )
    return 87;
  RtlAcquireSRWLockShared(&ARI::Globals::s_packageInfoLock);
  v4 = ARI::Globals::packageId;
  if ( !ARI::Globals::packageId )
  {
    v5 = 15700;
LABEL_5:
    RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
    return v5;
  }
  v7 = (unsigned int)ARI::Globals::packageIdSize;
  v8 = *bufferLength < (unsigned int)ARI::Globals::packageIdSize;
  *bufferLength = ARI::Globals::packageIdSize;
  if ( v8 )
  {
    v5 = 122;
    goto LABEL_5;
  }
  memcpy_0(buffer, v4, v7);
  if ( v4[2] )
    v9 = (BYTE *)(v4[2] + buffer - (BYTE *)v4);
  else
    v9 = 0LL;
  *((_QWORD *)buffer + 2) = v9;
  if ( v4[3] )
    v10 = (BYTE *)(v4[3] + buffer - (BYTE *)v4);
  else
    v10 = 0LL;
  *((_QWORD *)buffer + 3) = v10;
  if ( v4[4] )
    v11 = (BYTE *)(v4[4] + buffer - (BYTE *)v4);
  else
    v11 = 0LL;
  *((_QWORD *)buffer + 4) = v11;
  if ( v4[5] )
    v12 = (BYTE *)(v4[5] + buffer - (BYTE *)v4);
  else
    v12 = 0LL;
  *((_QWORD *)buffer + 5) = v12;
  RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
  return 0;
}

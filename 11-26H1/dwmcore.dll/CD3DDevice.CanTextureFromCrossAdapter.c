/*
 * XREFs of ?CanTextureFromCrossAdapter@CD3DDevice@@QEBA_NXZ
 * Callers:
 *     ?Create@CTextureCollection@@SAJPEAVIDeviceTexture@@PEAPEAV1@@Z
 *     ?InitSecondary@CCachedTexture@@IEAAJPEAVICrossAdapterTexture@@@Z
 * Callees:
 *     ?SupportsCrossAdatper@CD3DDevice@@QEBA_NXZ
 */

char __fastcall CD3DDevice::CanTextureFromCrossAdapter(CD3DDevice *this)
{
  char v2; // al
  char v3; // dl

  v2 = CD3DDevice::SupportsCrossAdatper(this);
  v3 = 0;
  if ( !v2 )
  {
    return 0;
  }
  if ( *((_BYTE *)this + 1768) || *((_QWORD *)this + 70) )
  {
    return 1;
  }
  return v3;
}

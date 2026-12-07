/*
 * XREFs of ?OnEndpointStateChanged@CVolumeProvider@@UEAAXPEBG_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_47b70ab06094a6a1902678be86089c5e_::operator()
 */

void __fastcall CVolumeProvider::OnEndpointStateChanged(CVolumeProvider *this, const unsigned __int16 *a2, char a3)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF
  const unsigned __int16 *v4; // [rsp+48h] [rbp+10h] BYREF
  char v5; // [rsp+50h] [rbp+18h] BYREF

  if ( a3 )
  {
    v5 = a3;
    v4 = a2;
    v3[0] = &v4;
    v3[1] = &v5;
    lambda_47b70ab06094a6a1902678be86089c5e_::operator()((CEndpointStoreCache *)v3);
  }
}

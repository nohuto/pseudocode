/*
 * XREFs of ?OnEndpointStateChanged@CVolumeProvider@@UEAAXPEBG_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_f8e4fcbe2b76ea049fc019bd31ddd87a_::operator()
 */

void __fastcall CVolumeProvider::OnEndpointStateChanged(CVolumeProvider *this, const unsigned __int16 *a2, char a3)
{
  RTL_SRWLOCK v3[3]; // [rsp+20h] [rbp-18h] BYREF
  const unsigned __int16 *v4; // [rsp+48h] [rbp+10h] BYREF
  char v5; // [rsp+50h] [rbp+18h] BYREF

  if ( a3 )
  {
    v5 = a3;
    v4 = a2;
    v3[0].Ptr = &v4;
    v3[1].Ptr = &v5;
    lambda_f8e4fcbe2b76ea049fc019bd31ddd87a_::operator()(v3);
  }
}

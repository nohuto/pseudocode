/*
 * XREFs of _lambda_f0372316453cea9807d282ca5874f83d_::operator()
 * Callers:
 *     ?ValidateIFIMETRICS@@YA_NPEAU_IFIMETRICS@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall lambda_f0372316453cea9807d282ca5874f83d_::operator()(_QWORD **a1, unsigned int a2)
{
  _DWORD *v2; // r8
  unsigned int v3; // eax
  unsigned int v4; // ecx
  bool result; // al

  result = 0;
  if ( a2 >= 0xC )
  {
    v2 = (_DWORD *)**a1;
    v3 = v2[6];
    v4 = v3 + a2;
    if ( v3 + a2 >= v3 && v4 + 20 >= v4 && v4 + 20 <= *v2 )
    {
      return 1;
    }
  }
  return result;
}

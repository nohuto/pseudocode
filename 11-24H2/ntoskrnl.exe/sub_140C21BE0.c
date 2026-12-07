/*
 * XREFs of sub_140C21BE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140BFA610
 */

void __fastcall sub_140C21BE0(unsigned int *Parameter)
{
  __int64 v1; // [rsp+20h] [rbp-18h]

  LODWORD(v1) = Parameter[6];
  *((_BYTE *)Parameter + 28) = sub_140BFA610(*Parameter, Parameter[1], Parameter[2], *((_QWORD *)Parameter + 2), v1);
}

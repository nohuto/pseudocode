/*
 * XREFs of PORT_TRACKER_MESSAGE0_MARSHAL_Decode
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PORT_TRACKER_MESSAGE0_MARSHAL_Decode(__int64 a1, __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-18h]

  LODWORD(v3) = 0;
  return NdrMesTypeDecode3(a1, (__int64)&unk_1401F6A88, (__int64)&off_1401E1EC0, (__int64)&off_140229D00, v3, a2);
}

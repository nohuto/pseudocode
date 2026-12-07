/*
 * XREFs of AslpFileVerStringBlockGetValue
 * Callers:
 *     AslpFileQueryVersionString
 * Callees:
 *     AslpFileVerBlockGetValueOffset
 *     Feature_261863737__private_IsEnabledDeviceUsageNoInline
 *     RtlStringCbLengthW
 */

__int64 __fastcall AslpFileVerStringBlockGetValue(_QWORD *a1, unsigned __int64 *a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v7; // rbx
  __int64 result; // rax
  __int64 v10; // r9
  _WORD *v11; // rsi
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  *a1 = 0LL;
  *a2 = 0LL;
  v7 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  result = AslpFileVerBlockGetValueOffset(&v13, a3, a4);
  if ( (int)result >= 0 )
  {
    if ( v13 > a4 )
    {
      return 3221225485LL;
    }
    if ( v13 == a4 )
    {
      v11 = (_WORD *)(v13 - 2 + a3);
      if ( (unsigned int)Feature_261863737__private_IsEnabledDeviceUsageNoInline() && *v11 )
      {
        return 3221225485LL;
      }
    }
    else
    {
      v11 = (_WORD *)(v13 + a3);
      v12 = a4 - v13;
      if ( (int)RtlStringCbLengthW(v11, v12, &v14, v10) >= 0 )
      {
        v7 = v14;
      }
      else
      {
        if ( (unsigned int)Feature_261863737__private_IsEnabledDeviceUsageNoInline() && v12 < 2 )
        {
          return 3221225485LL;
        }
        v7 = v12 - 2;
        v11[(v12 - 2) >> 1] = 0;
      }
    }
    result = 0LL;
    *a2 = v7 >> 1;
    *a1 = v11;
  }
  return result;
}

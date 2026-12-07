/*
 * XREFs of LdrpFindDelayloadedMethod
 * Callers:
 *     LdrQueryOptionalDelayLoadedAPI
 * Callees:
 *     LdrpFindDelayloadedMethodInDescriptor
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall LdrpFindDelayloadedMethod(void *a1, __int64 a2, _QWORD *a3)
{
  __int64 DelayloadedMethodInDescriptor; // rsi
  char *v7; // r12
  ULONG v8; // edi
  ULONG i; // ebx
  ULONG v11; // [rsp+60h] [rbp+18h] BYREF

  v11 = 0;
  DelayloadedMethodInDescriptor = 0LL;
  *a3 = 0LL;
  v7 = (char *)RtlImageDirectoryEntryToData(a1, 1u, 0xDu, &v11);
  if ( v7 )
  {
    v8 = v11 >> 5;
    for ( i = 0; i < v8; ++i )
    {
      DelayloadedMethodInDescriptor = LdrpFindDelayloadedMethodInDescriptor((__int64)a1, (__int64)&v7[32 * i], a2);
      if ( DelayloadedMethodInDescriptor )
      {
        *a3 = &v7[32 * i];
        return DelayloadedMethodInDescriptor;
      }
    }
  }
  return DelayloadedMethodInDescriptor;
}

/*
 * XREFs of PspProcessQosChangeNotificationInsertList
 * Callers:
 *     PspEnqueueProcessQosChangeNotification
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ObReferenceObjectSafeWithTag
 */

void __fastcall PspProcessQosChangeNotificationInsertList(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  int v5; // eax
  int v6; // [rsp+30h] [rbp-68h] BYREF
  __int64 v7; // [rsp+38h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-58h] BYREF
  int *v9; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]

  v2 = (_QWORD *)(a1 + 2088);
  if ( *(_QWORD *)(a1 + 2088) == 1LL )
  {
    if ( ObReferenceObjectSafeWithTag((PVOID)a1, 'qDsP') )
    {
      *v2 = *a2;
      *a2 = v2;
      if ( (unsigned int)dword_140E08650 > 5 && tlgKeywordOn((__int64)&dword_140E08650, 1LL) )
      {
        v5 = *(_DWORD *)(a1 + 464);
        v11 = 0;
        v14 = 0;
        v6 = v5;
        v10 = 4;
        v9 = &v6;
        v12 = &v7;
        v7 = 0x1000000LL;
        v13 = 8;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E08650,
          (unsigned __int8 *)&dword_140052B04,
          0LL,
          0LL,
          4u,
          &v8);
      }
    }
  }
}

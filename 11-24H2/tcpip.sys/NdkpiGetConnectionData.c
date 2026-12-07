/*
 * XREFs of NdkpiGetConnectionData
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0pqqqq_EtwWriteTransfer
 */

__int64 __fastcall NdkpiGetConnectionData(__int64 a1, int *a2, int *a3, __int64 a4, int *a5)
{
  unsigned int v8; // ebp
  int v9; // ecx
  int v10; // edx
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-68h]
  GUID v14; // [rsp+40h] [rbp-48h] BYREF

  HIDWORD(v13) = HIDWORD(a5);
  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 56LL))(a1);
  if ( dword_140229424 && (unk_1402339C7 & 0x20) != 0 )
  {
    v9 = -1;
    if ( a5 )
    {
      v10 = *a5;
    }
    else
    {
      v10 = -1;
    }
    if ( a3 )
    {
      v11 = *a3;
    }
    else
    {
      v11 = -1;
    }
    if ( a2 )
    {
      v9 = *a2;
    }
    *(_QWORD *)v14.Data4 = 0LL;
    LODWORD(v13) = v9;
    *(_QWORD *)&v14.Data1 = a1;
    McTemplateK0pqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_GET_CONNECT_DATA,
      &v14,
      a1,
      v13,
      v11,
      v10,
      v8);
  }
  return v8;
}

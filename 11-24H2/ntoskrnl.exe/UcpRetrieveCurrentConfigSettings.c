/*
 * XREFs of UcpRetrieveCurrentConfigSettings
 * Callers:
 *     UcpLogEventGenerateDump
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_573990203__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     ZwQueryWnfStateData
 */

void __fastcall UcpRetrieveCurrentConfigSettings(_DWORD *a1, _BYTE *a2, _BYTE *a3)
{
  _DWORD *Pool2; // rax
  _DWORD *Buffer; // rbx
  ULONG v8; // edi
  ULONG v9; // edi
  __int64 v10; // r8
  _DWORD *v11; // rcx
  ULONG BufferLength; // [rsp+30h] [rbp-20h] BYREF
  ULONG ChangeStamp; // [rsp+34h] [rbp-1Ch] BYREF
  _WNF_STATE_NAME StateName; // [rsp+38h] [rbp-18h] BYREF

  BufferLength = 0;
  ChangeStamp = 0;
  StateName = (_WNF_STATE_NAME)WNF_UCP_CLIENT_CONFIG_BUFFER;
  ZwQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength);
  if ( (unsigned int)Feature_573990203__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( BufferLength < 8 )
    {
      return;
    }
  }
  else if ( !BufferLength )
  {
    return;
  }
  UcWnfChangeStamp = ChangeStamp;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, BufferLength, 'recU');
  Buffer = Pool2;
  if ( Pool2 )
  {
    memset_0(Pool2, 0, BufferLength);
    v8 = BufferLength;
    if ( ZwQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, Buffer, &BufferLength) >= 0
      && (!(unsigned int)Feature_573990203__private_IsEnabledDeviceUsageNoInline()
       || BufferLength == v8 && UcWnfChangeStamp == ChangeStamp)
      && *Buffer == 1 )
    {
      v9 = Buffer[1];
      if ( !(unsigned int)Feature_573990203__private_IsEnabledDeviceUsageNoInline() || v9 <= (BufferLength - 8) / 0x14 )
      {
        v10 = 0LL;
        if ( v9 )
        {
          v11 = Buffer + 5;
          do
          {
            if ( *(v11 - 3) != *a1 )
            {
              goto LABEL_22;
            }
            *a2 = *((_BYTE *)v11 + 5);
            switch ( *v11 )
            {
              case 1:
                if ( *(v11 - 1) != a1[2] )
                {
                  goto LABEL_22;
                }
                break;
              case 2:
                break;
              case 4:
                goto LABEL_24;
              default:
                *a3 = 0;
                goto LABEL_22;
            }
            if ( *(v11 - 2) == a1[1] )
            {
LABEL_24:
              *a3 = Buffer[5 * v10 + 6];
              break;
            }
LABEL_22:
            v10 = (unsigned int)(v10 + 1);
            v11 += 5;
          }
          while ( (unsigned int)v10 < v9 );
        }
      }
    }
    ExFreePoolWithTag(Buffer, 'recU');
  }
}

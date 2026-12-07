/*
 * XREFs of UcpRetrieveCurrentConfigSettings
 * Callers:
 *     UcOnUnexpectedCodePath
 * Callees:
 *     __security_check_cookie
 *     Feature_573990203__private_IsEnabledDeviceUsageNoInline
 *     memset$thunk$772440563353939046
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     ZwQueryWnfStateData
 */

int __fastcall UcpRetrieveCurrentConfigSettings(_DWORD *a1, _BYTE *a2, _BYTE *a3)
{
  _DWORD *Heap; // rax
  struct _PEB *v7; // rcx
  _DWORD *Buffer; // rbx
  ULONG v9; // edi
  ULONG v10; // edi
  __int64 v11; // r8
  _DWORD *v12; // rcx
  ULONG BufferLength; // [rsp+30h] [rbp-20h] BYREF
  ULONG ChangeStamp; // [rsp+34h] [rbp-1Ch] BYREF
  WNF_STATE_NAME StateName; // [rsp+38h] [rbp-18h] BYREF

  BufferLength = 0;
  ChangeStamp = 0;
  StateName = (WNF_STATE_NAME)WNF_UCP_CLIENT_CONFIG_BUFFER;
  ZwQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, 0LL, &BufferLength);
  LODWORD(Heap) = Feature_573990203__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)Heap )
  {
    if ( BufferLength < 8 )
    {
      return (int)Heap;
    }
  }
  else if ( !BufferLength )
  {
    return (int)Heap;
  }
  v7 = NtCurrentPeb();
  UcWnfChangeStamp = ChangeStamp;
  Heap = RtlAllocateHeap(v7->ProcessHeap, 8u, BufferLength);
  Buffer = Heap;
  if ( Heap )
  {
    memset_thunk_772440563353939046(Heap, 0, BufferLength);
    v9 = BufferLength;
    if ( ZwQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, Buffer, &BufferLength) >= 0
      && (!(unsigned int)Feature_573990203__private_IsEnabledDeviceUsageNoInline()
       || BufferLength == v9 && UcWnfChangeStamp == ChangeStamp)
      && *Buffer == 1 )
    {
      v10 = Buffer[1];
      if ( !(unsigned int)Feature_573990203__private_IsEnabledDeviceUsageNoInline() || v10 <= (BufferLength - 8) / 0x14 )
      {
        v11 = 0LL;
        if ( v10 )
        {
          v12 = Buffer + 5;
          do
          {
            if ( *(v12 - 3) != *a1 )
            {
              goto LABEL_22;
            }
            *a2 = *((_BYTE *)v12 + 5);
            switch ( *v12 )
            {
              case 1:
                if ( *(v12 - 1) != a1[2] )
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
            if ( *(v12 - 2) == a1[1] )
            {
LABEL_24:
              *a3 = Buffer[5 * v11 + 6];
              break;
            }
LABEL_22:
            v11 = (unsigned int)(v11 + 1);
            v12 += 5;
          }
          while ( (unsigned int)v11 < v10 );
        }
      }
    }
    LODWORD(Heap) = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  }
  return (int)Heap;
}

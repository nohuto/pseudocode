/*
 * XREFs of USBHwGetMicArrayDescriptor
 * Callers:
 *     USBParseGetMicArrayDescriptor
 * Callees:
 *     __security_check_cookie
 *     memcmp_0
 *     USBHwGetSetMemory
 */

__int64 __fastcall USBHwGetMicArrayDescriptor(__int64 a1, __int16 a2, unsigned __int16 **a3)
{
  __int64 v6; // r15
  int SetMemory; // eax
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v10; // rdi
  int v11; // ebx
  unsigned __int64 v12; // rdx
  __int128 Buf1; // [rsp+40h] [rbp-40h] BYREF
  __int128 v14; // [rsp+50h] [rbp-30h]
  int v15; // [rsp+60h] [rbp-20h]
  int v16; // [rsp+68h] [rbp-18h] BYREF
  int v17; // [rsp+6Ch] [rbp-14h]
  int v18; // [rsp+70h] [rbp-10h]

  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  *a3 = 0LL;
  v15 = 0;
  Buf1 = 0LL;
  v14 = 0LL;
  SetMemory = USBHwGetSetMemory(a1, 0x85u, 0, a2, *(unsigned __int8 *)(*(_QWORD *)(v6 + 48) + 2LL), 0, 0x12u, &Buf1);
  if ( SetMemory < 0 )
  {
    if ( SetMemory == -1073741823 )
    {
      return (unsigned int)-1073741275;
    }
    return (unsigned int)SetMemory;
  }
  else if ( !memcmp_0(&Buf1, &USBAUDIO_MIC_ARRAY_DESCRIPTOR, 0x10uLL) )
  {
    if ( (unsigned __int16)v14 < 0x24u )
    {
      v16 = 53866815;
      v17 = 1;
      v18 = -1073741668;
      RtlLogUnexpectedCodepath((__int64)&v16);
      return 3221225628LL;
    }
    Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int16)v14, 'AbxE');
    v10 = Pool2;
    if ( Pool2 )
    {
      v11 = USBHwGetSetMemory(
              a1,
              0x85u,
              0,
              a2,
              *(unsigned __int8 *)(*(_QWORD *)(v6 + 48) + 2LL),
              0,
              (unsigned __int16)v14,
              Pool2);
      if ( v11 >= 0 )
      {
        v12 = v10[8];
        if ( (unsigned __int16)v12 > (unsigned __int16)v14
          || (unsigned int)v12 < 0x24
          || v12 < 12 * (unsigned __int64)v10[17] + 36 )
        {
          v16 = 53866815;
          v17 = 1;
          v18 = -1073741668;
          RtlLogUnexpectedCodepath((__int64)&v16);
          ExFreePool(v10);
          return 3221225628LL;
        }
        *a3 = v10;
      }
      else
      {
        ExFreePool(v10);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v11;
}

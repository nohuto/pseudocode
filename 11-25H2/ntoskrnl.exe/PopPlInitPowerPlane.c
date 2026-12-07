/*
 * XREFs of PopPlInitPowerPlane
 * Callers:
 *     PopPlRegisterPowerPlane
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PopPlInitDevices
 *     PopPlInitWString
 */

__int64 __fastcall PopPlInitPowerPlane(unsigned int *a1, __int64 a2, unsigned __int64 a3, UNICODE_STRING **a4)
{
  UNICODE_STRING *v4; // rbx
  int inited; // edi
  UNICODE_STRING *Pool2; // rax
  wchar_t *Buffer; // rcx
  __int64 result; // rax

  v4 = 0LL;
  if ( (unsigned __int64)(a1 + 13) <= a3 )
  {
    Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x40uLL, 'lPoP');
    v4 = Pool2;
    if ( Pool2 )
    {
      inited = PopPlInitWString(Pool2, *a1, a2, a3);
      if ( inited >= 0 )
      {
        *(_QWORD *)&v4[1].Length = 0LL;
        inited = PopPlInitDevices((__int64)v4, a1 + 2, a1[1], a2, a3, (unsigned __int64 *)&v4[3].Length, &v4[3].Buffer);
        if ( inited >= 0 )
        {
          goto LABEL_11;
        }
        Buffer = v4->Buffer;
        if ( Buffer )
        {
          ExFreePoolWithTag(Buffer, 'lPoP');
        }
        *v4 = 0LL;
      }
      ExFreePoolWithTag(v4, 'lPoP');
      v4 = 0LL;
      goto LABEL_11;
    }
    inited = -1073741670;
  }
  else
  {
    inited = -1073741306;
  }
LABEL_11:
  result = (unsigned int)inited;
  *a4 = v4;
  return result;
}

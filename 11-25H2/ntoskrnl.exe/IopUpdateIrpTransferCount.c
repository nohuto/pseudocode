/*
 * XREFs of IopUpdateIrpTransferCount
 * Callers:
 *     IopCompleteRequest
 *     IopCopyCompleteReadRequest
 *     IopIoRingCompleteIrp
 * Callees:
 *     <none>
 */

struct _KTHREAD *__fastcall IopUpdateIrpTransferCount(__int64 a1, volatile signed __int64 *a2)
{
  struct _KTHREAD *result; // rax
  __int64 v3; // r8
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // r8

  result = (struct _KTHREAD *)*(unsigned int *)(a1 + 16);
  if ( ((unsigned __int16)result & 0x100) != 0 )
  {
    v4 = *(unsigned int *)(a1 + 56);
    result = KeGetCurrentThread();
    if ( a2 && a2 == (volatile signed __int64 *)result->Process )
    {
      result->ReadTransferCount += v4;
      __addgsqword(0x2EE8u, v4);
    }
    else
    {
      if ( a2 )
      {
        _InterlockedAdd64(a2 + 119, v4);
      }
      else
      {
        result->ReadTransferCount += v4;
      }
      __addgsqword(0x2EE8u, v4);
    }
  }
  else if ( ((unsigned __int16)result & 0x200) != 0 )
  {
    v5 = *(unsigned int *)(a1 + 56);
    result = KeGetCurrentThread();
    if ( a2 && a2 == (volatile signed __int64 *)result->Process )
    {
      result->WriteTransferCount += v5;
      __addgsqword(0x2EF0u, v5);
    }
    else
    {
      if ( a2 )
      {
        _InterlockedAdd64(a2 + 120, v5);
      }
      else
      {
        result->WriteTransferCount += v5;
      }
      __addgsqword(0x2EF0u, v5);
    }
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 56);
    if ( v3 >= 0 )
    {
      result = KeGetCurrentThread();
      if ( a2 && a2 == (volatile signed __int64 *)result->Process )
      {
        result->OtherTransferCount += (unsigned int)v3;
        __addgsqword(0x2EF8u, (unsigned int)v3);
      }
      else
      {
        if ( a2 )
        {
          _InterlockedAdd64(a2 + 121, (unsigned int)v3);
        }
        else
        {
          result->OtherTransferCount += (unsigned int)v3;
        }
        __addgsqword(0x2EF8u, (unsigned int)v3);
      }
    }
  }
  return result;
}

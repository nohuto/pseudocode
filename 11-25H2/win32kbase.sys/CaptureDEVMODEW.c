/*
 * XREFs of ?CaptureDEVMODEW@@YAPEAU_devicemodeW@@REAU1@@Z
 * Callers:
 *     NtGdiOpenDCW
 * Callees:
 *     AllocThreadBufferWithTag
 *     FreeThreadBufferWithTag
 *     memmove
 */

struct _devicemodeW *__fastcall CaptureDEVMODEW(struct _devicemodeW *volatile a1)
{
  int dmSize; // esi
  int dmDriverExtra; // r14d
  __int64 v3; // rdi
  unsigned __int64 *v4; // rbx

  dmSize = a1->dmSize;
  dmDriverExtra = a1->dmDriverExtra;
  v3 = (unsigned int)(dmSize + dmDriverExtra);
  if ( (unsigned int)v3 <= 0x48 )
  {
    return 0LL;
  }
  v4 = AllocThreadBufferWithTag((unsigned int)v3, 1886221383LL, 0);
  if ( v4 )
  {
    if ( (struct _devicemodeW *volatile)((char *)a1 + v3) < a1
      || (unsigned __int64)a1->dmDeviceName + v3 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v4, a1, (unsigned int)v3);
    *((_WORD *)v4 + 34) = dmSize;
    *((_WORD *)v4 + 35) = dmDriverExtra;
  }
  return (struct _devicemodeW *)v4;
}

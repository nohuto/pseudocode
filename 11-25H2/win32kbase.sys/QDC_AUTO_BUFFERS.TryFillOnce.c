/*
 * XREFs of ?TryFillOnce@QDC_AUTO_BUFFERS@@QEAAJIPEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 * Callers:
 *     ?Fill@QDC_AUTO_BUFFERS@@QEAAJIPEAW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 * Callees:
 *     ?Free@QDC_AUTO_BUFFERS@@QEAAXXZ
 *     DrvGetDisplayConfigBufferSizesInternal
 *     DrvQueryDisplayConfigInternal
 *     PALLOCMEM
 */

__int64 __fastcall QDC_AUTO_BUFFERS::TryFillOnce(
        QDC_AUTO_BUFFERS *this,
        unsigned int a2,
        enum DISPLAYCONFIG_TOPOLOGY_ID *a3)
{
  int *v3; // rdi
  int v5; // ebp
  __int64 result; // rax
  int v9; // ecx
  __int64 v10; // r8
  QDC_AUTO_BUFFERS *v11; // rax

  v3 = (int *)((char *)this + 432);
  v5 = *((_DWORD *)this + 108);
  result = DrvGetDisplayConfigBufferSizesInternal(a2, (unsigned int *)this + 108);
  if ( (int)result >= 0 )
  {
    v9 = v5 + 1;
    if ( v5 + 1 <= (unsigned int)*v3 )
    {
      v9 = *v3;
    }
    *v3 = v9;
    QDC_AUTO_BUFFERS::Free(this);
    if ( (unsigned int)*v3 > 2 )
    {
      v11 = (QDC_AUTO_BUFFERS *)PALLOCMEM((unsigned int)(216 * *v3), 1936876615LL, v10);
    }
    else
    {
      v11 = this;
    }
    *((_QWORD *)this + 55) = v11;
    if ( v11 )
    {
      return DrvQueryDisplayConfigInternal(a2, (unsigned int *)this + 108, v11, a3);
    }
    else
    {
      return 3221225495LL;
    }
  }
  return result;
}

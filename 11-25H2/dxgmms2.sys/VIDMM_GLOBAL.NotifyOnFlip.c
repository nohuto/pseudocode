/*
 * XREFs of ?NotifyOnFlip@VIDMM_GLOBAL@@QEAAXXZ
 * Callers:
 *     VidSchiExecuteMmIoFlip
 *     VidSchiExecuteMmIoFlipAtPassiveLevel
 * Callees:
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::NotifyOnFlip(VIDMM_GLOBAL *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // edx

  v4 = *((unsigned int *)this + 1958);
  if ( *((_QWORD *)this + 978) > (unsigned __int64)qword_1400823F0 )
  {
    v5 = v4 + dword_1400823FC;
    *((_DWORD *)this + 1958) = v4 + dword_1400823FC;
    if ( v5 > dword_1400823F8
      && *(_QWORD *)&SharedUserData.SystemTime.LowPart - *((_QWORD *)this + 980) > (unsigned __int64)qword_140082400 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 1) != 0 )
      {
        McTemplateK0_EtwWriteTransfer(v4, &Dxgk_ExcessiveMemoryTransfer, a3);
      }
      *((_QWORD *)this + 980) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      *((_DWORD *)this + 1958) = 0;
      if ( (byte_140082201 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v4, (const EVENT_DESCRIPTOR *)"h", a3, 5);
      }
    }
  }
  else if ( (_DWORD)v4 )
  {
    *((_DWORD *)this + 1958) = v4 - 1;
  }
  _InterlockedExchange64((volatile __int64 *)this + 978, 0LL);
}

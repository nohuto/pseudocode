/*
 * XREFs of ?vAppContainerOwner@SURFACE@@QEAAXPEAU_W32PROCESS@@@Z
 * Callers:
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?MultiUserGreCleanupHmgRemoveAllLocks@@YAXE@Z
 *     bMigrateSurfaceForConversion
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     HmgPentryFromPobj
 *     UserIsProcessImmersiveAppContainer
 */

void __fastcall SURFACE::vAppContainerOwner(SURFACE *this, struct _W32PROCESS *a2)
{
  struct _W32PROCESS *v2; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  _ERESOURCE *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( a2 )
  {
    v2 = (struct _W32PROCESS *)(-(__int64)((unsigned int)UserIsProcessImmersiveAppContainer(*(_QWORD *)a2) != 0) & (unsigned __int64)a2);
  }
  SEMOBJ<20>::SEMOBJ<20>(&v7);
  v4 = HmgPentryFromPobj(this);
  if ( v2 )
  {
    *(_BYTE *)(v4 + 15) |= 0x80u;
  }
  else
  {
    *(_BYTE *)(v4 + 15) &= ~0x80u;
  }
  *((_QWORD *)this + 80) = v2;
  SEMOBJ<20>::vUnlock(&v7, v5, v6);
}

/*
 * XREFs of ?SetWorldTransform@CDesktopTreeData@@MEAAXAEBVCMILMatrix@@_NPEAV2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInputHandle@CVisual@@QEBAPEAXXZ
 *     ?GetInputLuid@CVisual@@QEBA?AU_LUID@@XZ
 *     ?SetWorldTransform@CTreeData@@MEAAXAEBVCMILMatrix@@_NPEAV2@@Z
 *     ?WorldTransformChangedInCurrentFrame@CTreeData@@IEBA_NXZ
 *     McTemplateU0pxffffffffffffffff_EventWriteTransfer
 */

void __fastcall CDesktopTreeData::SetWorldTransform(
        CVisual **this,
        const struct CMILMatrix *a2,
        __int64 a3,
        struct CMILMatrix *a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r11
  __int64 v9; // [rsp+A0h] [rbp-18h] BYREF

  CTreeData::SetWorldTransform((CTreeData *)this, a2, a3, a4);
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0
    && CVisual::GetInputHandle(this[31])
    && CTreeData::WorldTransformChangedInCurrentFrame((CTreeData *)this) )
  {
    CVisual::GetInputLuid(this[31], &v9);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
    {
      McTemplateU0pxffffffffffffffff_EventWriteTransfer(
        v7,
        v6,
        v8,
        (unsigned int)v9 | (unsigned __int64)((__int64)SHIDWORD(v9) << 32),
        *(_DWORD *)a2,
        *((_DWORD *)a2 + 1),
        *((_DWORD *)a2 + 2),
        *((_DWORD *)a2 + 3),
        *((_DWORD *)a2 + 4),
        *((_DWORD *)a2 + 5),
        *((_DWORD *)a2 + 6),
        *((_DWORD *)a2 + 7),
        *((_DWORD *)a2 + 8),
        *((_DWORD *)a2 + 9),
        *((_DWORD *)a2 + 10),
        *((_DWORD *)a2 + 11),
        *((_DWORD *)a2 + 12),
        *((_DWORD *)a2 + 13),
        *((_DWORD *)a2 + 14),
        *((_DWORD *)a2 + 15));
    }
  }
}

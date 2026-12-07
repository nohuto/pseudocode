/*
 * XREFs of ?SerializeContainerMouseInput@Detail@Mouse@IVRootDeliver@@YAJAEAVCIVMouseSerializer@@AEBU_UNICODE_STRING@@_NAEBUContainerMouseInput@@@Z
 * Callers:
 *     ?SendMouseInputToContainer@Detail@Mouse@IVRootDeliver@@YAJAEBUCONTAINER_ID@@PEAXAEBUContainerMouseInput@@@Z
 * Callees:
 *     ?ExtendByMeasuredExtra@CIVSerializer@@QEAAJXZ
 *     ?IVSerializeMouseInputBuffer@@YAJ_NAEBUContainerMouseInput@@AEBU_UNICODE_STRING@@AEAVCIVMouseSerializer@@@Z
 *     ?Serialize@CIVMouseSerializer@@QEAAJPEAPEAU_IVMouseInputData@@PEBUContainerMouseInputData@@_K_N@Z
 *     ?Serialize@CIVSerializer@@IEAAJAEAU_UNICODE_STRING@@AEBU2@_N@Z
 */

__int64 __fastcall IVRootDeliver::Mouse::Detail::SerializeContainerMouseInput(
        IVRootDeliver::Mouse::Detail *this,
        struct _UNICODE_STRING *a2,
        const struct _UNICODE_STRING *a3,
        const struct ContainerMouseInputData **a4)
{
  __int64 v4; // rbp
  char v6; // r14
  __int64 result; // rax

  v4 = *((_QWORD *)this + 2);
  v6 = (char)a3;
  if ( !a2->Length
    || (result = CIVSerializer::Serialize(this, *((struct _UNICODE_STRING **)this + 2), a2, 1), (int)result >= 0) )
  {
    result = CIVMouseSerializer::Serialize(
               this,
               (struct _IVMouseInputData **)(v4 + 24),
               *a4,
               *((unsigned int *)a4 + 2),
               1);
    if ( (int)result >= 0 )
    {
      result = CIVSerializer::ExtendByMeasuredExtra(this);
      if ( (int)result >= 0 )
      {
        return IVSerializeMouseInputBuffer(v6, (const struct ContainerMouseInput *)a4, a2, this);
      }
    }
  }
  return result;
}

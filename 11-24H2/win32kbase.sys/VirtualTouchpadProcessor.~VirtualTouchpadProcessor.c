/*
 * XREFs of ??1VirtualTouchpadProcessor@@AEAA@XZ
 * Callers:
 *     ?UnInitialize@CTouchProcessor@@SAJXZ
 *     UserDeactivateMITInputProcessing
 * Callees:
 *     ??_GVPTPContact@@QEAAPEAXI@Z
 *     ?RemoveTouchpad@VirtualTouchpadProcessor@@AEAAXPEAVVPTPTouchpad@@@Z
 */

void __fastcall VirtualTouchpadProcessor::~VirtualTouchpadProcessor(struct VPTPTouchpad **this)
{
  struct VPTPTouchpad *v2; // rbx
  VPTPContact ****v3; // rsi
  VPTPContact ***v4; // rcx

  while ( 1 )
  {
    v2 = *this;
    if ( *this == (struct VPTPTouchpad *)this )
    {
      break;
    }
    v3 = (VPTPContact ****)((char *)v2 + 16);
    while ( 1 )
    {
      v4 = *v3;
      if ( *v3 == (VPTPContact ***)v3 )
      {
        break;
      }
      if ( v4 )
      {
        VPTPContact::`scalar deleting destructor'(v4);
      }
    }
    VirtualTouchpadProcessor::RemoveTouchpad((VirtualTouchpadProcessor *)v4, v2);
  }
}

/*
 * XREFs of ?GetProperty@CRectangleGeometry@@UEAAJIPEAVCExpressionValue@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProperty@CGeometry@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CRectangleGeometry::GetProperty(CRectangleGeometry *this, int a2, struct CExpressionValue *a3)
{
  void **v4; // r9
  unsigned __int32 v5; // ebx
  signed __int32 Property; // eax
  _DWORD *v7; // rax
  int v8; // ecx
  __int64 v9; // rdx
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = (void **)&CRectangleGeometry::k_rgAnimDef;
  v5 = 0;
  while ( 1 )
  {
    if ( v4 == &Microsoft::BamoImpl::ConnectionIndirector::`vftable'{for `IMessageConversationHost'} )
    {
      goto LABEL_3;
    }
    v7 = *v4;
    if ( a2 == *(_DWORD *)*v4 )
    {
      break;
    }
    ++v4;
  }
  if ( !v7 )
  {
LABEL_3:
    Property = CGeometry::GetProperty(this, a2, a3);
    v5 = Property;
    if ( Property < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Property, 0xBBu, 0LL);
    }
    return v5;
  }
  v8 = v7[1];
  v9 = *((_QWORD *)v7 + 1);
  if ( v8 != 35 )
  {
    switch ( v8 )
    {
      case 17:
        *(_BYTE *)a3 = *((_BYTE *)this + v9);
        *((_DWORD *)a3 + 18) = 17;
        return v5;
      case 18:
        result = 0LL;
        *(_DWORD *)a3 = *(_DWORD *)((char *)this + v9);
        *((_DWORD *)a3 + 18) = 18;
        return result;
      case 42:
        *((_DWORD *)a3 + 18) = 42;
        *(_DWORD *)a3 = *(_DWORD *)((char *)this + v9);
        return v5;
      case 52:
        *((_DWORD *)a3 + 18) = 52;
        *(_QWORD *)a3 = *(_QWORD *)((char *)this + v9);
        *((_DWORD *)a3 + 2) = *(_DWORD *)((char *)this + v9 + 8);
        return 0LL;
      case 69:
        *((_DWORD *)a3 + 18) = 69;
        *(_OWORD *)a3 = *(_OWORD *)((char *)this + v9);
        return v5;
      case 70:
        *((_DWORD *)a3 + 18) = 70;
        result = 0LL;
        *(_OWORD *)a3 = *(_OWORD *)((char *)this + v9);
        return result;
      case 71:
        *((_DWORD *)a3 + 18) = 71;
        *(_OWORD *)a3 = *(_OWORD *)((char *)this + v9);
        return v5;
      case 104:
        *((_DWORD *)a3 + 18) = 104;
        result = 0LL;
        *(_OWORD *)a3 = *(_OWORD *)((char *)this + v9);
        *((_QWORD *)a3 + 2) = *(_QWORD *)((char *)this + v9 + 16);
        return result;
      case 265:
        *((_DWORD *)a3 + 18) = 265;
        result = 0LL;
        *(_OWORD *)a3 = *(_OWORD *)((char *)this + v9);
        *((_OWORD *)a3 + 1) = *(_OWORD *)((char *)this + v9 + 16);
        *((_OWORD *)a3 + 2) = *(_OWORD *)((char *)this + v9 + 32);
        *((_OWORD *)a3 + 3) = *(_OWORD *)((char *)this + v9 + 48);
        return result;
      default:
        ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
  }
  *((_DWORD *)a3 + 18) = 35;
  *(_QWORD *)a3 = *(_QWORD *)((char *)this + v9);
  return v5;
}

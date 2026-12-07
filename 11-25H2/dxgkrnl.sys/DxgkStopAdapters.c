/*
 * XREFs of DxgkStopAdapters
 * Callers:
 *     DpiKsrCallback
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     DpiKsrSetBootGraphicsInformation
 *     DpiKsrStopAdapter
 */

int DxgkStopAdapters()
{
  struct DXGGLOBAL *Global; // rax
  _QWORD *v1; // rdi
  _QWORD *i; // rbx
  struct _DEVICE_OBJECT *v3; // rcx

  Global = DXGGLOBAL::GetGlobal();
  v1 = (_QWORD *)((char *)Global + 800);
  for ( i = (_QWORD *)*((_QWORD *)Global + 100); i != v1 && i; i = (_QWORD *)*i )
  {
    v3 = (struct _DEVICE_OBJECT *)i[27];
    if ( v3 )
    {
      Global = (struct DXGGLOBAL *)v3->DeviceExtension;
      if ( Global )
      {
        if ( *((_DWORD *)Global + 4) == 1953656900 && *((_DWORD *)Global + 5) == 2 && !*((_BYTE *)Global + 5152) )
        {
          LODWORD(Global) = DpiKsrStopAdapter(v3, 0LL);
          if ( (_DWORD)Global != -1073741637 )
          {
            LODWORD(Global) = dword_14016D2A0 - 1;
            if ( (unsigned int)(dword_14016D2A0 - 1) <= 1 )
            {
              LODWORD(Global) = DpiKsrSetBootGraphicsInformation();
            }
          }
        }
      }
    }
  }
  return (int)Global;
}

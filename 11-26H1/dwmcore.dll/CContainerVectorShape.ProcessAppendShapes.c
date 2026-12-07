/*
 * XREFs of ?ProcessAppendShapes@CContainerVectorShape@@QEAAJPEAVCResourceTable@@PEBUtagDCOMPCMD_RESOURCE_SETCOLLECTIONPROPERTY@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?SetShapes@CContainerVectorShape@@QEAAJPEAVCResourceTable@@V?$span@$$CBI$0?0@gsl@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CContainerVectorShape::ProcessAppendShapes(
        char **this,
        struct CResourceTable *a2,
        const struct tagDCOMPCMD_RESOURCE_SETCOLLECTIONPROPERTY *a3,
        const void *a4,
        unsigned int a5)
{
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  gsl::details::extent_type<-1>::extent_type<-1>(v9, (unsigned __int64)a5 >> 2);
  if ( v9[0] == -1LL || !a4 && v9[0] )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
  }
  v9[1] = a4;
  return CContainerVectorShape::SetShapes(this, (__int64)a2, (int *)v9, 1);
}

/*
 * XREFs of ??_ECompositorTracing@@UEAAPEAXI@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_54eb6a81c7e2c53bee8fa6139f2800b5_@@CA@XZ
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CompositorTracing *__fastcall CompositorTracing::`vector deleting destructor'(CompositorTracing *this, char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
